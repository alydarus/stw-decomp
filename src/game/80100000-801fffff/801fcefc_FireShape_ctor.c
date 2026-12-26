/* 801fcefc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireShape_ctor */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { u16 h0; char p2[2]; V3 *x4; u16 *x8; u8 bc; } O;
extern char D_80337530[];
extern char D_803039a0[];
extern int sda13_m6a94;
extern void *Memory_Alloc(int, char *, char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, int);
extern void __ct__4Vec3Fv(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803039a0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x80303b12 */
static const char *earlierText[3] = {
    "app_projectile",
    "app_torch",
    "app_smoke",
};
static inline void set2(V3 *d, float y, float z) { d->y = y; d->z = z; }
O *__ct__9FireShapeFUsPC2V4Uc(O *o, u16 n, const V4 *src, u8 f) {
    u16 i;
    int k;
    o->h0 = n;
    k = o->h0;
    o->x4 = __construct_new_array(Memory_Alloc(k * 12 + 0x10, D_80337530, "GC_HW2_Release_Prefix.h", 0x38, 4), __ct__4Vec3Fv, 0, 0xc, k);
    o->x8 = Memory_Alloc(o->h0 * 2, D_80337530, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < o->h0; i++) {
        V3 *d = &o->x4[i];
        const V4 *s = &src[i];
        float y, z;
        d->x = s->x;
        z = s->z;
        y = s->y;
        d->y = y;
        d->z = z;
        o->x8[i] = i;
    }
    sda13_m6a94++;
    o->bc = f;
    return o;
}
