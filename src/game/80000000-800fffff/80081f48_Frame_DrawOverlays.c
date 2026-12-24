/* 80081f48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frame_DrawOverlays */
#include "match/ctx.h"
extern char sda2_m6ef8[4];
extern char D_39c0[0x100];
extern void Profiler_Mark(char *, int);
extern void Video_SwapBuffers(void);
extern void Video_BeginFrame(void);
extern void Letterbox_UpdateAndDraw(void);
extern void GXSetAlphaUpdate(int);
extern void Profiler_EndFrame(void);
extern void Profiler_DrawBars(void);
extern void Profiler_StartFrame(void);
void Frame_DrawOverlays(void) {
    Profiler_Mark(sda2_m6ef8, 0);
    Video_SwapBuffers();
    Video_BeginFrame();
    Letterbox_UpdateAndDraw();
    GXSetAlphaUpdate(0);
    Profiler_Mark(D_39c0 + 0x20, 0);
    Profiler_Mark(sda2_m6ef8, 2);
    Profiler_EndFrame();
    Profiler_DrawBars();
    Profiler_StartFrame();
}
