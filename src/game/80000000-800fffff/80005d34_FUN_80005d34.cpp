/* 80005d34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80005d34 */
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
extern "C" void fn_8000583c();
extern "C" void fn_802a2770();    /* VIWaitForRetrace */
extern "C" void fn_802a2c38(const RenderMode *);    /* VIConfigure */
extern "C" void fn_802a3440();    /* VIFlush */
extern "C" void fn_80299cd8(u8);    /* OSSetEuRgb60Mode */
extern "C" void fn_802bb810(f32 left, f32 top, f32 width, f32 height, f32 nearZ, f32 farZ);    /* GXSetViewport */
extern "C" void fn_80005d34(int unused, int select) {
    if (!sda13_m6ff4 && sda13_m78f4 >= 2 && select <= 1) {
        if (sda13_m78f8 != 20 && select == 1) {
            sda13_m78f8 = 20;
            fn_8000583c();
            sda13_m74e0->fade = 1.0f;
            fn_802bb810(0.0f, 0.0f, sda13_m7ff8->fbWidth, sda13_m7ff8->efbHeight, 0.0f, 1.0f);
            fn_802a2c38(sda13_m7ff8);
            fn_802a3440();
            fn_802a2770();
        }
        fn_80299cd8(sda13_m78f8 == 20);
    }
}
