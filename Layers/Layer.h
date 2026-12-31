#ifndef __LAYER_H__
#define __LAYER_H__
#include <SDL3/SDL.h>

struct ImageStruct {
    char *ImagePath;

};
typedef struct ImageStruct Image_t;

struct WindowStruct {
    struct {
        int Height;
        int Width;
    };  // shape
    struct {
        SDL_Renderer *pRenderer;
        SDL_Window *pWindow;
        const char *RendererDrv;
    };
    const char *Name;
    int flags;
};
typedef struct WindowStruct Window_t;

struct ColorStruct {
    uint8_t r, g, b, a;
};
typedef struct ColorStruct Color_t;

struct BackgroundStruct {
    Color_t Color;
    Window_t pBindWindow;
};
typedef struct BackgroundStruct Bg_t;

struct LayerStruct { // layer has no fixed number, so list an element
    Image_t Image;
    Window_t pBindWindow;
};
typedef struct LayerStruct Layer_t;

struct PositionStruct {
    double x, y;
};
typedef PositionStruct Position_t;

struct NoteStruct {
    Position_t Position;
    // the type of note: triangle, square, round, cross
};
typedef struct NoteStruct Note_t;

#endif