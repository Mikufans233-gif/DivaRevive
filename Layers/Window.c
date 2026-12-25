#include "SDL3/SDL.h"
#include "SDL3/SDL_main.h"
#include "SDL3_image/SDL_image.h"
#include "SDL3/SDL_assert.h"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include "Window.h"


void WindowInit(WindowSet *pWindowSet) // initialize a window
{
    *pWindowSet = (WindowSet) {
        .pWindow = NULL,
        .pRenderer = NULL,
        .pSurface = NULL,
        .Height = 600,
        .Width = 800,
        .WindowName = NULL
    };
}

void ShowWindow(WindowSet *pWindowSet) // display window
{
    SDL_Init(SDL_INIT_VIDEO);
    pWindowSet->pWindow = SDL_CreateWindow(pWindowSet->WindowName, 
        pWindowSet->Width, pWindowSet->Height, 0
    );
    if(!pWindowSet)
    {
        fprintf(stderr, "Error: %s\n", SDL_GetError());
        exit(EXIT_FAILURE);
    }

    pWindowSet->pRenderer = SDL_CreateRenderer(pWindowSet->pWindow,
    NULL);
    if(pWindowSet->pRenderer)
    {
        fprintf(stderr, "Error: %s\n", SDL_GetError);
    }

    // show white color to prove that the renderer is normal
    bool RenderResult;
    RenderResult = SDL_SetRenderDrawColorFloat(
        pWindowSet->pRenderer, 255.0, 255.0, 255.0, 1.0);
    SDL_RenderClear(pWindowSet->pRenderer);
    SDL_RenderPresent(pWindowSet->pRenderer);

    return;
}

void CloseWindow(WindowSet *pWindowSet)
{

}