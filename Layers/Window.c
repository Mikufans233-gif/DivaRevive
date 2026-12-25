#include "SDL3/SDL.h"
#include "SDL3/SDL_main.h"
#include "SDL3_image/SDL_image.h"
#include <stddef.h>
#include "Window.h"

void WindowInit(WindowSet *pWindowSet)
{
    *pWindowSet = (WindowSet) {
        .pWindow = NULL,
        .pRenderer = NULL,
        .Height = 800,
        .Width = 600
    };
}

void ShowMainWindow(void)
{
    
}