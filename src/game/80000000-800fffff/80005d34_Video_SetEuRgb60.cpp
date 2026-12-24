/* 80005d34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Video_SetEuRgb60 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct RenderMode { int viTVmode; u16 fbWidth, efbHeight, xfbHeight, viXOrigin, viYOrigin, viWidth, viHeight; int xFBmode; u8 field_rendering; };    /* GXRenderModeObj */
extern "C" RenderMode *sda13_m7ff8;
struct Screen { char p0[0xb4]; f32 fade; };
extern "C" u8 sda13_m6ff4;
extern "C" u8 sda13_m78f4;
extern "C" Screen *sda13_m74e0;
extern "C" int sda13_m78f8;    /* current video mode: 2 progressive, 20 EURGB60 */
extern "C" void Video_SetupRenderMode();
extern "C" void VIWaitForRetrace();    /* VIWaitForRetrace */
extern "C" void VIConfigure(const RenderMode *);    /* VIConfigure */
extern "C" void VIFlush();    /* VIFlush */
extern "C" void OSSetEuRgb60Mode(int);    /* OSSetEuRgb60Mode */
extern "C" void GXSetViewport(f32 left, f32 top, f32 width, f32 height, f32 nearZ, f32 farZ);    /* GXSetViewport */
extern "C" void Video_SetEuRgb60(void *unused, int select) {
    if (!sda13_m6ff4 && sda13_m78f4 >= 2 && select <= 1) {
        if (sda13_m78f8 != 20 && select == 1) {
            sda13_m78f8 = 20;
            Video_SetupRenderMode();
            sda13_m74e0->fade = 1.0f;
            GXSetViewport(0.0f, 0.0f, sda13_m7ff8->fbWidth, sda13_m7ff8->efbHeight, 0.0f, 1.0f);
            VIConfigure(sda13_m7ff8);
            VIFlush();
            VIWaitForRetrace();
        }
        OSSetEuRgb60Mode(sda13_m78f8 == 20);
    }
}
