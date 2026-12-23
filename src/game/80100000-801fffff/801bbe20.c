/* 801bbe20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bbe20 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct E { char p[0x60]; int x60; char p64[0xc]; int x70; signed char x74; char p75[3]; } E;
typedef struct H { void *x0; } H;
typedef struct T {
    u32 x0; int x4; int x8; void *xc; E *x10; int x14; int x18; int x1c; int x20; float x24; float x28;
    char *x2c; H *x30; u32 x34; int x38; int x3c; void *x40; int x44;
} T;
extern char D_8032f950[];
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"GC_HW2_Release_Prefix.h"
};

extern char D_8032f998[];
extern char D_8032f9d8[];

extern void *fn_80268b30(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void fn_800da704();
extern void fn_801bb8b4();
extern void fn_801bc09c();
T *__ct__13Part_801bbe20Fv(T *t) {
    u32 i;
    u32 n;
    H *h;
    t->x0 = 0x28;
    t->x4 = 0x1b;
    t->x8 = 0;
    t->xc = 0;
    n = t->x0;
    t->xc = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < t->x0; i++) {
    }
    t->x2c = D_8032f998;
    {
    float a = (3e+01f);
    float b = (0.0f);
    t->x10 = 0;
    t->x14 = 0;
    t->x18 = 0;
    t->x1c = 0;
    t->x20 = 0x28;
    t->x24 = a;
    t->x28 = b;
    }
    t->x10 = __construct_new_array(fn_80268b30(0x12d0, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_801bb8b4, 0, 0x78, 0x28);
    for (i = 0; i < 0x28; i++) {
        t->x10[i].x60 = 0;
        t->x10[i].x70 = -1;
        t->x10[i].x74 = -1;
    }
    t->x2c = D_8032f9d8;
    for (i = 0; i < 0x28; i++) {
        t->x10[i].x60 = 4;
    }
    h = fn_80268b30(4, D_8032f950, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (h) {
        h->x0 = __construct_new_array(fn_80268b30(0x1910, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_801bc09c, 0, 0x10, 0x190);
    }
    t->x30 = h;
    t->x34 = 10;
    t->x38 = 0x1b;
    t->x3c = 0;
    t->x40 = 0;
    n = t->x34;
    t->x40 = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < t->x34; i++) {
    }
    t->x44 = 0;
    return t;
}
