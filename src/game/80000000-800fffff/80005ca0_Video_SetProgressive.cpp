/* 80005ca0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Video_SetProgressive */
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
extern "C" u8 sda13_m78f3;
extern "C" { Screen *sda13_m74e0; }
extern "C" int sda13_m78f8;    /* current video mode: 2 progressive, 20 EURGB60 */
extern "C" void Video_SetupRenderMode();
extern "C" void VIWaitForRetrace();    /* VIWaitForRetrace */
extern "C" void VIConfigure(const RenderMode *);    /* VIConfigure */
extern "C" void VIFlush();    /* VIFlush */
extern "C" void OSSetProgressiveMode(int);    /* OSSetProgressiveMode */
extern "C" void GXSetDither(u8);    /* GXSetDither */
extern "C" void Video_SetProgressive(int select) {
    if (!sda13_m6ff4 && sda13_m78f3 >= 2 && select <= 1) {
        if (sda13_m78f8 != 2 && select == 1) {
            sda13_m78f8 = 2;
            Video_SetupRenderMode();
            sda13_m74e0->fade = 1.0f;
            GXSetDither(0);
            VIConfigure(sda13_m7ff8);
            VIFlush();
            VIWaitForRetrace();
        }
        OSSetProgressiveMode(sda13_m78f8 == 2);
    }
}
