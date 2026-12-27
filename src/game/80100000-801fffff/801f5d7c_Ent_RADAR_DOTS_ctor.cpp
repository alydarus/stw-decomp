/* 801f5d7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Ent_RADAR_DOTSFPiUcUcbPv */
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
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct Arr { int *p; int n; Arr() { p = 0; n = 0; } };
/* the allocators are C functions in their own sources: 8006b7dc for x28 and x30, 80049b80 for x38 (bl at +0xdc..+0x160);
   the label goes in r5 here, their sources do not read it */
extern "C" void IndexArray_Alloc(Arr *, int, const char *);
extern "C" void PtrArray_Alloc_character(Arr *, int, const char *);
struct Ent_RADAR_DOTS : UpdateListEntity {
    u8 b20, b21, b22; void *x24; Arr x28, x30; Arr x38; bool b40;
    Ent_RADAR_DOTS(int *src, u8 a, u8 n, bool flag, void *h);
    virtual ~Ent_RADAR_DOTS();
};
Ent_RADAR_DOTS::Ent_RADAR_DOTS(int *src, u8 a, u8 n, bool flag, void *h) : b20(a), b21(n), b22(n), x24(h) {
    if (x24) {
        IndexArray_Alloc(&x28, 0x1a, "radar dot targets");
        if (flag) {
            IndexArray_Alloc(&x30, 0x1a, "radar dot hp counters");
            PtrArray_Alloc_character(&x38, 0x1a, "radar dot pulse timers");
        }
    } else {
        IndexArray_Alloc(&x28, b21, 0);
        if (flag) {
            IndexArray_Alloc(&x30, b21, "radar dot hp counters");
            PtrArray_Alloc_character(&x38, b21, "radar dot pulse timers");
        }
    }
    for (u8 i = 0; i < b21; i++) x28.p[i] = src[i];
    b40 = flag;
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[24] = {
    "radar pulse times", "radar pulse timers", "radar pulse targets", ".toggle", ".reset", ".minus", ".pf_on",
    ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off", ".ladder_up", ".ladder_down", ".limit_up",
    ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove", ".unreachable_on", ".unreachable_off",
    ".open", ".close", "GC_HW2_Release_Prefix.h",
};
