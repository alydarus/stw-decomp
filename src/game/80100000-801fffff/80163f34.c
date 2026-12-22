/* 80163f34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80163f34 */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fd918
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct U { char p0[0x233]; B8 flags233; char p234[0x23a - 0x234]; B8 flags23a; } U;
typedef struct T { u8 x0; char p1[7]; struct Ring r; char pe0[0xfc - 0xe0]; U *xfc; char p100[0x118 - 0x100]; f32 x118; int x11c; int x120; f32 x124; } T;
extern float D_80360434[];
extern void fn_8016419c(T *);
extern void fn_80164288(T *);
static inline u32 hor1(u32 f, u32 a) { f = a | f; return f; }
static inline u32 hor2(u32 f, u32 a) { f = f | a; return f; }
static inline u32 hor3(u32 f, u32 a) { return a | f; }
static inline void upd(T *t) {
    struct Slot *e;
    struct Ring *r_;
    s8 c;
    r_ = &t->r;
    t->r.pending = 0;
    for (c = 0; c < 10; c++) {
        e = &r_->slot[c];

        if (e->isfree == 0) {
            if (e->listeners & 0x2000000) {
                e->isfree = 1; e->type = 1; e->flag = 0; r_->live -= 1;
            } else {
                e->listeners |= 0x2000000;
                r_->pending = hor1(e->type, r_->pending);
            }
        }
    }
}
int fn_80163f34(T *t) {
    struct Ring *r_;
    s8 n;
    if (t->x0 != 1 || t->xfc->flags23a.b1 || t->xfc->flags233.b0) {
        fn_8016419c(t);
        t->x0 = 0;
        return 0;
    }
    upd(t);
    *(u32 *)((char *)t + 0xd4) = 0x2000;
    n = (t->r.pending & 0x2000) ? t->r.live : 0;
    if (n) fn_80164288(t);
    if (t->x120 != t->x11c) {
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        char *m = (char *)t;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x2000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(u8 *)s = 0;
        s->flag = 1;
    }
    t->x118 = D_80360434[1];
    t->x124 = t->x124 + D_80360434[1];
    return 1;
}
