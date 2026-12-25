#ifndef __WINDOW_H__
#define __WINDOW_H__
#include "SDL3/SDL.h"
#include "SDL3/SDL_main.h"

typedef struct
{
    SDL_Window *pWindow;
    SDL_Renderer *pRenderer;
    int Height;
    int Width;
}   WindowSet;

#endif