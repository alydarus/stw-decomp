/* 8003c450 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003c450 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u32 x0; u32 x4; u32 x8; u32 xc; u8 *x10; u32 x14; u8 *x18; int x1c; char *x20; char *x24; char *x28; char *x2c; char *x30; char *x34; } O;
extern u8 sda_m7f97;
extern char D_80314788[];
extern u8 fn_8003c6f0(O *, u32);
extern void fn_8003c820(u8 **, u32, const char *);
extern char *fn_80268b30(u32, void *, const char *, int, int);
extern void fn_8007c284(char *, u32);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802dfea0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802e0012 */
static const char *earlierText[3] = {
    "bns",
    "GC_HW2_Release_Prefix.h",
    "SSSM character type list",
};
void fn_8003c450(O *o, u32 a) {
    u32 j;
    u32 i;
    u32 n;
    u32 k;
    u32 sz;
    u32 sz2;   /* [FD2b] own local for the second size, declared last; n before k */
    o->x4 = a;
    o->x0 = 0;
    for (i = 0; i < 0x55; i++) {
        if (o->x18[i] && fn_8003c6f0(o, i)) o->x0++;
    }
    fn_8003c820(&o->x10, o->x0 + o->x4, "SSSM flags");
    for (j = 0; j < o->x14; j++) o->x10[j] = sda_m7f97;
    k = o->x4 * o->xc;
    n = k + o->x0 * o->x8;
    sz = n << 6;
    o->x20 = fn_80268b30(sz, D_80314788, "skeleton.cpp", 0x3a0, 0x40);
    fn_8007c284(o->x20, sz);
    o->x24 = o->x20;
    o->x28 = o->x20 + (k << 6);
    sz2 = n << 4;
    o->x2c = fn_80268b30(sz2, D_80314788, "skeleton.cpp", 0x3a9, 0x40);
    fn_8007c284(o->x2c, sz2);
    o->x30 = o->x2c;
    o->x34 = o->x2c + (k << 4);
}
