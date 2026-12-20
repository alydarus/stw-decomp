/* 800a2d3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a2d3c */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"

/* ring cancel + RING_POST macro form (as exact 800a040c, [FP-CODDOG2] rule 1) */
extern "C" {
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f54d8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
typedef struct R { char p0[0x2c]; void *x2c; char p30[0x3c - 0x30]; u8 b3c_0 : 1, b3c_1 : 1, b3c_2 : 1, b3c_3 : 1, b3c_4 : 1, b3c_5 : 3; char p3d[0x98 - 0x3d]; void *x98; } R;
typedef struct P { char p0[6]; u16 x6; char p8[0x232 - 8]; u8 x232; } P;
#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
struct K { V10(0) V10(1) V10(2) V10(3) V(40) V(41) virtual void *get(); };
extern "C" char D_8035b330[];
extern "C" unsigned int D_8038ca98[];
extern "C" K *fn_8006a218(char *, void *);
extern "C" void fn_800e786c(char *, u16, int, int);
extern "C" void fn_800a2d3c(char *o, P *p) {
    R *r;
    void *x;
    if (!*(u8 *)o) {
        struct Ring *r_;
        s32 k_;
        r_ = (struct Ring *)(o + 8);
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_];
            if (t_->isfree == 0 && t_->type == 4) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } }
    }
    r = *(R **)(o + 0x104);
    if (r->b3c_4) {
        if (r->x98) {
            K *k;
            k = fn_8006a218(D_8035b330, r->x98);
            x = k->get();
        } else {
            x = 0;
        }
    } else {
        x = r->x2c;
    }
    if (!x && p && ((1 << p->x232) & D_8038ca98[(*(P **)(o + 0xfc))->x232])) fn_800e786c(o, p->x6, 1, 0);
    {
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = (struct Ring *)(o + 8);
        RING_POST(o, 4, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(void **)s = p;
        s->sender = 5;
        s->flag = 1;
    }
}
