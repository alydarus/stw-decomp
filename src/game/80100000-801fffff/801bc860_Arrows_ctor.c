/* 801bc860 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__6ArrowsFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Group of projectiles.cpp: sprite pools named as in 801bb320, the trail behind them as in 801badd0; next is a ring index there. */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { u32 count; int kind; int used; void *sprites; } P;
typedef struct { P pool; P pool2; char x20[0x58 - 0x20]; P pool3; int next3; u32 trail_count; int trail_kind; int trail_used; void *trail_sprites; int trail_next; char trail_mtx[0x40 * 10]; } O;
extern char D_8032f950[];
extern float D_803c8514[16];
extern void __ct__13Tint_800da704Fv(void);
extern void __ct__13Elem_801bcf08Fv(void);
extern void __ct__12ArrowEmitterFiUi(void *, int, int);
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
O *__ct__6ArrowsFv(O *o) {
    u32 i;
    u32 n;
    o->pool.count = 0x28;
    o->pool.kind = 1;
    o->pool.used = 0;
    o->pool.sprites = 0;
    n = o->pool.count;
    o->pool.sprites = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), __ct__13Tint_800da704Fv, 0, 0x48, n);
    for (i = 0; i < o->pool.count; i++) {
    }
    o->pool2.count = 2;
    o->pool2.kind = 3;
    o->pool2.used = 0;
    o->pool2.sprites = 0;
    n = o->pool2.count;
    o->pool2.sprites = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), __ct__13Tint_800da704Fv, 0, 0x48, n);
    for (i = 0; i < o->pool2.count; i++) {
    }
    __ct__12ArrowEmitterFiUi(o->x20, 0, 0x28);
    o->pool3.count = 10;
    o->pool3.kind = 0;
    o->pool3.used = 0;
    o->pool3.sprites = 0;
    n = o->pool3.count;
    o->pool3.sprites = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), __ct__13Tint_800da704Fv, 0, 0x48, n);
    for (i = 0; i < o->pool3.count; i++) {
    }
    o->next3 = 0;
    o->trail_count = 10;
    o->trail_kind = 0;
    o->trail_used = 0;
    o->trail_sprites = 0;
    n = o->trail_count;
    o->trail_sprites = __construct_new_array(fn_80268b30(n * 0x48 + 0x10, D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4), __ct__13Tint_800da704Fv, 0, 0x48, n);
    for (i = 0; i < o->trail_count; i++) {
    }
    o->trail_next = 0;
    __construct_array(o->trail_mtx, __ct__13Elem_801bcf08Fv, 0, 0x40, 10);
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
