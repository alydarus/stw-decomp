/* 801bc480 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bc480 */
#include "match/ctx.h"
#include "match/ctx.h"
/* from 801bb8e8 GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bb8e8 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { u32 x0; int x4; int x8; void *xc; } P;
typedef struct { char p[0x60]; int x60; char p64[0x70 - 0x64]; int x70; signed char x74; char p75[3]; } El;
typedef struct { El *x0; int x4; int x8; int xc; int x10; float x14; float x18; void *x1c; } Q;
typedef struct { void *x0; } R;
typedef struct { P x0; P x10; Q x20; R *x40; P x44; int x54; P x58; int x68; char x6c[0x40 * 10]; } O;
extern char D_8032f998[], D_8032fa08[];
extern void fn_801bc09c(void);
extern void fn_801bb8b4(void);
extern char D_8032f950[];
extern float D_803c8514[16];
extern void fn_800da704(void);
extern void fn_801bcf08(void);
extern void *fn_80268b30(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void __construct_array(void *, void *, void *, int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803019b8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
O *__ct__13Part_801bc480Fv(O *o) {
    u32 i;
    u32 n;
    o->x0.x0 = 0x28;
    o->x0.x4 = 0x1f;
    o->x0.x8 = 0;
    o->x0.xc = 0;
    n = o->x0.x0;
    o->x0.xc = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < o->x0.x0; i++) {
    }
    o->x10.x0 = 0x28;
    o->x10.x4 = 0x1e;
    o->x10.x8 = 0;
    o->x10.xc = 0;
    n = o->x10.x0;
    o->x10.xc = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < o->x10.x0; i++) {
    }
    o->x20.x1c = D_8032f998;
    o->x20.x0 = 0;
    o->x20.x4 = 0;
    o->x20.x8 = 0;
    o->x20.xc = 0;
    o->x20.x10 = 0x28;
    o->x20.x14 = 30.0f;
    o->x20.x18 = -7.0f;
    o->x20.x0 = __construct_new_array(fn_80268b30(0x28 * 0x78 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_801bb8b4, 0, 0x78, 0x28);
    for (i = 0; i < 0x28; i++) {
        o->x20.x0[i].x60 = 0;
        o->x20.x0[i].x70 = -1;
        o->x20.x0[i].x74 = -1;
    }
    o->x20.x1c = D_8032fa08;
    {
        R *r = (R *)fn_80268b30(4, D_8032f950, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (r) {
            r->x0 = __construct_new_array(fn_80268b30(0x190 * 0x10 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_801bc09c, 0, 0x10, 0x190);
        }
        o->x40 = r;
    }
    for (i = 0; i < 0x28; i++) {
        o->x20.x0[i].x60 = 2;
    }
    o->x44.x0 = 10;
    o->x44.x4 = 0x1e;
    o->x44.x8 = 0;
    o->x44.xc = 0;
    n = o->x44.x0;
    o->x44.xc = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < o->x44.x0; i++) {
    }
    o->x54 = 0;
    o->x58.x0 = 10;
    o->x58.x4 = 0x1e;
    o->x58.x8 = 0;
    o->x58.xc = 0;
    n = o->x58.x0;
    o->x58.xc = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < o->x58.x0; i++) {
    }
    o->x68 = 0;
    __construct_array(o->x6c, fn_801bcf08, 0, 0x40, 10);
    D_803c8514[15] = 1.0f;
    D_803c8514[10] = 1.0f;
    D_803c8514[5] = 1.0f;
    D_803c8514[0] = 1.0f;
    D_803c8514[8] = 0.0f;
    D_803c8514[4] = 0.0f;
    D_803c8514[9] = 0.0f;
    D_803c8514[1] = 0.0f;
    D_803c8514[6] = 0.0f;
    D_803c8514[2] = 0.0f;
    D_803c8514[14] = 0.0f;
    D_803c8514[13] = 0.0f;
    D_803c8514[12] = 0.0f;
    D_803c8514[3] = 0.0f;
    D_803c8514[7] = 10000.0f;
    D_803c8514[11] = 0.0f;
    return o;
}
