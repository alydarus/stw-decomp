/* 800063d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800063d0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct RenderMode { int viTVmode; u16 fbWidth, efbHeight, xfbHeight, viXOrigin, viYOrigin, viWidth, viHeight; int xFBmode; u8 field_rendering; };    /* GXRenderModeObj */
extern "C" RenderMode *sda13_m7ff8;
extern "C" f32 sda13_m654c;
extern "C" int sda13_m7904;
extern "C" u32 fn_802a3704();    /* VIGetNextField */
extern "C" void fn_802b794c(u16 token);    /* GXSetDrawSync */
extern "C" void fn_802bb7b8(f32 left, f32 top, f32 width, f32 height, f32 nearZ, f32 farZ, u32 field);    /* GXSetViewportJitter */
extern "C" void fn_802bc270();    /* GXClearGPMetric */
extern "C" void fn_800063d0() {
    if (sda13_m7904) {
        fn_802b794c(0xfeeb);
        fn_802bc270();
    }
    RenderMode *rm = sda13_m7ff8;
    if (rm->field_rendering) fn_802bb7b8(0.0f, 0.0f, rm->fbWidth, rm->efbHeight, 0.0f, 1.0f, fn_802a3704());
    sda13_m654c = 0.0f;
}
