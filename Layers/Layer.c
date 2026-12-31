#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include "Layer.h"
#include <stdio.h>
#include <stdbool.h>

void WindowInit(Window_t *Window)   /* get the window and renderer working, 
    as they are the core of the whole program */
{
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window *pWindow = Window->pWindow;
    SDL_Renderer *pRenderer = Window->pRenderer;
    const char *WinName = Window->Name;
    const char *Driver = Window->RendererDrv;
    int WinFlags = Window->flags;
    int Height = Window->Height;
    int Width = Window->Width;

    pWindow = SDL_CreateWindow(WinName, Width, Height, WinFlags);
    if(!pWindow)
    {
        fprintf(stderr, "Error: %s\n", SDL_GetError());
    }
    pRenderer = SDL_CreateRenderer(pWindow, Driver);
    if(!pRenderer)
    {
        fprintf(stderr, "Error: %s\n", SDL_GetError());
    }

    Window->pWindow = pWindow;
    Window->pRenderer = pRenderer;
}

void SetBackgroundColor(Bg_t *Background) /* draw color for the background, \
    should be refreshed automatically */
{
    bool State;
    SDL_Renderer *Renderer = Background->pBindWindow->pRenderer;
    Color_t Color = Background->Color;


    SDL_RenderClear(Renderer);
    State = SDL_SetRenderDrawColor(Renderer, Color.r, Color.g, Color.b, Color.a);
    if(!State)
    {
        fprintf(stderr, "Error: %s\n", SDL_GetError());
    }

}

// set the image that is ready to be loaded (TODO: THREADS)
void SetImage(Layer_t *Layer)
{
    const char *IMGPath = Layer->Image.ImagePath;
    Window_t *Window = Layer->pBindWindow;
    SDL_Texture *pTexture = Layer->pTexture;

    pTexture = IMG_LoadTexture(Window->pRenderer, IMGPath);
    SDL_assert(pTexture != NULL);
    /*
    if(!pTexture)
    {
        fprintf(stderr, "Error: %s\n", SDL_GetError());
    }
    */
    Layer->pTexture = pTexture;

}

// To retain the ratio of height and width of the layers when rendered
void SetLayerWindowCentered(Layer_t *Layer)
{
    float WinWidth = Layer->pBindWindow->Width;
    float WinHeight = Layer->pBindWindow->Height;
    float LayerWidth;
    float LayerHeight;

    bool GetRes;
    GetRes = SDL_GetTextureSize(Layer->pTexture, &LayerWidth, &LayerHeight);
    SDL_assert(GetRes == true);

    SDL_FRect TempRec = {
        0
    };
    // assume the width and height of layer are positive
    SDL_assert(LayerWidth > 0 && LayerHeight > 0);
    // compare the ratio of window and layer
    float WinRatio = WinWidth / WinHeight;
    float LayerRatio = LayerWidth / LayerHeight;

    if(WinRatio == LayerRatio)
    {
        TempRec.x = 0;
        TempRec.y = 0;
        TempRec.w = WinWidth;
        TempRec.h = WinHeight;
    }
    else
    if(WinRatio < LayerRatio)
    {
        TempRec.x = 0;
        // Scale first
        float LayerWidth_Scaled = WinWidth;
        float LayerHeight_Scaled = WinWidth / LayerRatio;
        TempRec.y = (WinHeight - LayerHeight_Scaled) / 2;
        TempRec.w = LayerWidth_Scaled;
        TempRec.h = LayerHeight_Scaled;
    }
    else
    if(WinRatio > LayerRatio)
    {
        TempRec.y = 0;
        float LayerHeight_Scaled = WinHeight;
        float LayerWidth_Scaled = WinHeight * LayerRatio;
        TempRec.x = (WinWidth - LayerWidth) / 2;
        TempRec.h = LayerHeight_Scaled;
        TempRec.w = LayerWidth_Scaled;
    }

    fprintf(stdout, "x = %f, y = %f, w = %f, h = %f\n", 
        TempRec.x, TempRec.y, TempRec.w, TempRec.h);

    Layer->Rectangle = TempRec;
}