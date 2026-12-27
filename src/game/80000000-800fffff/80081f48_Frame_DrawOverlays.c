/* 80081f48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frame_DrawOverlays */
#include "match/ctx.h"
typedef struct Colour { u8 r, g, b, a; } Colour;
/* sixteen steps of grey */
const Colour D_802f39c0[15] = {
    { 16, 16, 16, 255 },
    { 32, 32, 32, 255 },
    { 48, 48, 48, 255 },
    { 64, 64, 64, 255 },
    { 80, 80, 80, 255 },
    { 96, 96, 96, 255 },
    { 112, 112, 112, 255 },
    { 128, 128, 128, 255 },
    { 144, 144, 144, 255 },
    { 160, 160, 160, 255 },
    { 176, 176, 176, 255 },
    { 192, 192, 192, 255 },
    { 208, 208, 208, 255 },
    { 224, 224, 224, 255 },
    { 240, 240, 240, 255 },
};
const Colour sda2_m6ef8 = { 0, 0, 0, 255 };
extern void Profiler_Mark(char *, int);
extern void Video_SwapBuffers(void);
extern void Video_BeginFrame(void);
extern void Letterbox_UpdateAndDraw(void);
extern void GXSetAlphaUpdate(int);
extern void Profiler_EndFrame(void);
extern void Profiler_DrawBars(void);
extern void Profiler_StartFrame(void);
void Frame_DrawOverlays(void) {
    Profiler_Mark((char *)&sda2_m6ef8, 0);
    Video_SwapBuffers();
    Video_BeginFrame();
    Letterbox_UpdateAndDraw();
    GXSetAlphaUpdate(0);
    Profiler_Mark((char *)&D_802f39c0[8], 0);
    Profiler_Mark((char *)&sda2_m6ef8, 2);
    Profiler_EndFrame();
    Profiler_DrawBars();
    Profiler_StartFrame();
}
