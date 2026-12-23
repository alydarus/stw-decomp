/* 801bbbdc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bbbdc */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 c[4]; u8 x4; char p5[0x48 - 5]; } A;
typedef struct { char p0[0x60]; int x60; char p64[0xc]; int x70; signed char x74; char p75[3]; } B;
typedef struct { u32 x0; int x4; int x8; A *xc; B *x10; int x14; int x18; int x1c; int x20; float x24; float x28; void *x2c; u32 x30; int x34; int x38; A *x3c; int x40; } O;
extern char D_8032f950[];
extern char D_8032f998[];
extern char D_8032f9c0[];
extern float sda2_m4fb8;
extern float sda2_m5050;
extern void fn_800da704(void);
extern void fn_801bb8b4(void);
extern void *fn_80268b30(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803019b8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
O *__ct__13Part_801bbbdcFv(O *o) {
    u32 i;
    u32 n;
    o->x0 = 0x28;
    o->x4 = 0x1c;
    o->x8 = 0;
    o->xc = 0;
    n = o->x0;
    o->xc = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < o->x0; i++) {
    }
    o->x2c = D_8032f998;
    o->x10 = 0;
    o->x14 = 0;
    o->x18 = 0;
    o->x1c = 0;
    o->x20 = 0x28;
    o->x24 = 40.0f;
    o->x28 = 0.0f;
    o->x10 = __construct_new_array(fn_80268b30(0x28 * 0x78 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_801bb8b4, 0, 0x78, 0x28);
    for (i = 0; i < 0x28; i++) {
        o->x10[i].x60 = 0;
        o->x10[i].x70 = -1;
        o->x10[i].x74 = -1;
    }
    o->x2c = D_8032f9c0;
    for (i = 0; i < 0x28; i++) {
        o->x10[i].x60 = 7;
        o->xc[i].x4 = 1;
        {
            u8 *c = o->xc[i].c;
            c[0] = 0xff;
            c[1] = 0xff;
            c[2] = 0xff;
            c[3] = 0x80;
        }
    }
    o->x30 = 10;
    o->x34 = 0x1c;
    o->x38 = 0;
    o->x3c = 0;
    n = o->x30;
    o->x3c = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < o->x30; i++) {
    }
    o->x40 = 0;
    return o;
}
