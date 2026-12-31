#ifndef __LAYER_H__
#define __LAYER_H__
#include <SDL3/SDL.h>

struct ImageStruct {
    char *ImagePath;

};
typedef struct ImageStruct Image_t;

struct WindowStruct {   /* basic information about window, \
    which shall be linked with other elements like images */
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
    Window_t *pBindWindow;
};
typedef struct BackgroundStruct Bg_t;

struct LayerStruct { /* layer has no fixed number, so here list \
    only an element */
    Image_t Image;
    Window_t *pBindWindow;
    SDL_Texture *pTexture;
    SDL_FRect Rectangle;    // the rectangle the layer belongs
};
typedef struct LayerStruct Layer_t;

struct PositionStruct {
    float x, y;
};
typedef struct PositionStruct Position_t;

struct NoteStruct {
    Position_t Position;
    // the type of note: triangle, square, round, cross
};
typedef struct NoteStruct Note_t;

void WindowInit(Window_t *Window);
void SetBackgroundColor(Bg_t *Background);
void SetImage(Layer_t *Layer);
void SetLayerWindowCentered(Layer_t *Layer);
#endif