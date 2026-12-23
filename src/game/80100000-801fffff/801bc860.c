/* 801bc860 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bc860 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { u32 x0; int x4; int x8; void *xc; } P;
typedef struct { P x0; P x10; char x20[0x58 - 0x20]; P x58; int x68; u32 x6c; int x70; int x74; void *x78; int x7c; char x80[0x40 * 10]; } O;
extern char D_8032f950[];
extern float D_803c8514[16];
extern void fn_800da704(void);
extern void fn_801bcf08(void);
extern void __ct__10D_8032fa14FiUi(void *, int, int);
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
O *__ct__13Part_801bc860Fv(O *o) {
    u32 i;
    u32 n;
    o->x0.x0 = 0x28;
    o->x0.x4 = 1;
    o->x0.x8 = 0;
    o->x0.xc = 0;
    n = o->x0.x0;
    o->x0.xc = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < o->x0.x0; i++) {
    }
    o->x10.x0 = 2;
    o->x10.x4 = 3;
    o->x10.x8 = 0;
    o->x10.xc = 0;
    n = o->x10.x0;
    o->x10.xc = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < o->x10.x0; i++) {
    }
    __ct__10D_8032fa14FiUi(o->x20, 0, 0x28);
    o->x58.x0 = 10;
    o->x58.x4 = 0;
    o->x58.x8 = 0;
    o->x58.xc = 0;
    n = o->x58.x0;
    o->x58.xc = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < o->x58.x0; i++) {
    }
    o->x68 = 0;
    o->x6c = 10;
    o->x70 = 0;
    o->x74 = 0;
    o->x78 = 0;
    n = o->x6c;
    o->x78 = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_800da704, 0, 0x48, n);
    for (i = 0; i < o->x6c; i++) {
    }
    o->x7c = 0;
    __construct_array(o->x80, fn_801bcf08, 0, 0x40, 10);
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
