#include "SDL3/SDL.h"
#include "Layer.h"
#include <stdio.h>
void WindowInit(Window_t *Window)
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
        fprintf(stderr, "Error: %s", SDL_GetError());
    }
    pRenderer = SDL_CreateRenderer(pWindow, Driver);

    Window->pWindow = pWindow;
    Window->pRenderer = pRenderer;
}

bool SetBackground()
{

}