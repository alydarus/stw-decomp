/* 80133f44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80133f44 */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
#define RING_POSTP(MGR, TYPE, MSG, SLOT) \
    if (r_->pending & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    fn_8007bad8(MSG); fn_8007bb7c(); (SLOT) = NULL; \
    done_##SLOT:
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct E { int x0; int x4; u8 used; u8 x9; int type; int mask; } E;
typedef struct Q { E e[10]; int pad; int cmask; int accum; s8 cur; u8 count; s8 start; } Q;
typedef struct H { char p[8]; Q q; } H;
typedef struct U { char p0[0x352]; BF x352; } U;
typedef struct S { char p0[0x24]; U *x24; char *x28; void *x2c; char p30[0x80 - 0x30]; int x80; char p84[0xa4 - 0x84]; int xa4; } S;
typedef struct O { char p0[0x1c]; int x1c; char p20[8]; H *x28; char p2c[4]; S *x30; char p34[8]; void *x3c; } O;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb328
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};

static inline int has(Q *q, int f) { f = q->cmask & f; return f; }
static inline int Cur(Q *q) { return has(q, q->e[q->cur].type); }

static inline E *Find(Q *q) {
    u8 again;
    do {
        again = 0;
        while (q->e[q->cur].used) {
            if (++q->cur == 10) q->cur = 0;
            if (q->cur == q->start) return 0;
        }
        {
            E *e = &q->e[q->cur];
            if (e->mask & q->accum) {
                again = 1;
                e->used = 1;
                e->type = 1;
                e->x9 = 0;
                q->count--;
            } else {
                e->mask |= q->accum;
                if (!Cur(q)) {
                    again = 1;
                    if (++q->cur == 10) q->cur = 0;
                    if (q->cur == q->start) return 0;
                }
            }
        }
    } while (again);
    return &q->e[q->cur];
}

static inline E *First(Q *q, int m) {
    q->cur = q->start;
    q->accum = m;
    return Find(q);
}

static inline E *Next(Q *q) {
    if (++q->cur == 10) q->cur = 0;
    if (q->cur == q->start) return 0;
    return Find(q);
}

void fn_80133f44(O *o) {
    E *ev;
    for (ev = First(&o->x28->q, 1 << o->x1c); ev != 0; ev = Next(&o->x28->q)) {
        switch (ev->type) {
        case 2:
            o->x3c = (void *)ev->x0;
            if (o->x3c) {
                S *x = o->x30;
                if (x->x2c && x->xa4 != 8) {
                    struct Ring *r_;
                    struct Slot *s;
                    s8 i_;
                    s8 st_;
                    s32 k_;
                    r_ = (struct Ring *)(x->x28 + 8);
                    RING_POSTP(x->x28, 0x800000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
                    *(void **)s = x->x2c;
                    s->sender = 2;
                    s->flag = 1;
                }
                x->xa4 = 8;
                x->x80 = 0;
                x->x24->x352.b4 = 1;
            }
        }
    }
}
