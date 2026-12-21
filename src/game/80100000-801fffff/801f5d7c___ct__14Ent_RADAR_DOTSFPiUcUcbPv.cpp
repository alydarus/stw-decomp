/* 801f5d7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Ent_RADAR_DOTSFPiUcUcbPv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80067ad0 case 125 -> 8026e3f4 -> 801f5d7c installs 80331f98 (destructor 801f6a88).
   Xbox 0x138791[125] -> 0x1372f4, ET_RADAR_DOTS at 0x2a5708, agrees with the GC labels at 8030366c/7e/94 for targets, HP counters and pulse timers.
   Calls at 801f5e58/78 and 801f5ea4/c4 target 8006b7dc, while 801f5e90/dc target 80049b80. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80303490
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x80303602 */
static const char *earlierText[8] = {
    "stopwatch times",
    "stopwatch targets",
    "COUNTDOWN_5",
    "COUNTDOWN_4",
    "COUNTDOWN_3",
    "COUNTDOWN_2",
    "COUNTDOWN_1",
    "COUNTDOWN_0",
};
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct L1 : B { int m14, m18; u8 m1c; L1() { m1c = 0; m18 = 0; m14 = 0; } virtual ~L1(); };
struct EntityArray { int *p; int n; EntityArray() : p(0), n(0) {} };
struct FloatArray { float *p; int n; FloatArray() : p(0), n(0) {} };
extern "C" void fn_8006b7dc(EntityArray *, int, const char *);
extern "C" void fn_80049b80(FloatArray *, int, const char *);
struct Ent_RADAR_DOTS : L1 {
    u8 b20, count, b22;
    void *x24;
    EntityArray targets, hpCounters;
    FloatArray pulseTimers;
    bool b40;
    Ent_RADAR_DOTS(int *src, u8 a, u8 n, bool flag, void *h);
    virtual ~Ent_RADAR_DOTS();
};
Ent_RADAR_DOTS::Ent_RADAR_DOTS(int *src, u8 a, u8 n, bool flag, void *h) : b20(a), count(n), b22(n), x24(h) {
    if (x24) {
        fn_8006b7dc(&targets, 0x1a, "radar dot targets");
        if (flag) {
            fn_8006b7dc(&hpCounters, 0x1a, "radar dot hp counters");
            fn_80049b80(&pulseTimers, 0x1a, "radar dot pulse timers");
        }
    } else {
        fn_8006b7dc(&targets, count, 0);
        if (flag) {
            fn_8006b7dc(&hpCounters, count, "radar dot hp counters");
            fn_80049b80(&pulseTimers, count, "radar dot pulse timers");
        }
    }
    for (u8 i = 0; i < count; i++) targets.p[i] = src[i];
    b40 = flag;
}

