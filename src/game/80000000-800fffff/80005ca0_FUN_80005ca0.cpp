/* 80005ca0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80005ca0 */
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
extern "C" Screen *sda13_m74e0;
extern "C" int sda13_m78f8;    /* current video mode: 2 progressive, 20 EURGB60 */
extern "C" void fn_8000583c();
extern "C" void fn_802a2770();    /* VIWaitForRetrace */
extern "C" void fn_802a2c38(const RenderMode *);    /* VIConfigure */
extern "C" void fn_802a3440();    /* VIFlush */
extern "C" void fn_80299b58(u8);    /* OSSetProgressiveMode */
extern "C" void fn_802bb158(u8);    /* GXSetDither */
extern "C" void fn_80005ca0(int select) {
    if (!sda13_m6ff4 && sda13_m78f3 >= 2 && select <= 1) {
        if (sda13_m78f8 != 2 && select == 1) {
            sda13_m78f8 = 2;
            fn_8000583c();
            sda13_m74e0->fade = 1.0f;
            fn_802bb158(0);
            fn_802a2c38(sda13_m7ff8);
            fn_802a3440();
            fn_802a2770();
        }
        fn_80299b58(sda13_m78f8 == 2);
    }
}
