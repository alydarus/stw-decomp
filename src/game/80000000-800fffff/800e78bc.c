/* 800e78bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e78bc */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct E { void *x0; int x4; u8 x8; u8 x9; char pa[2]; int xc; u32 x10; } E;
typedef struct S { E e[10]; u32 xc8; u32 xcc; u32 xd0; s8 xd4; u8 xd5; s8 xd6; char pd7; } S;
typedef struct C { char p0[0x1c]; int x1c; int x20; } C;
typedef struct O { u8 x0; char p1[7]; S s; char pe0[0xec - 0xe0]; C *xec; C *xf0; char pf4[0x128 - 0xf4]; BF x128; } O;
extern char D_802f9958[];
extern u8 fn_80131018(C *, void *);
extern u8 fn_8012e49c(C *, void *);
static inline C *chk(C *c, int k) {
    if (c) {
        u8 b = 0;
        if (c->x1c == k || c->x20 == k) b = 1;
        if (b) return c;
    }
    return 0;
}
static inline void rel8(O *s) {
    struct Slot *t_;
    struct Ring *r = (struct Ring *)((char *)s + 8);
    int k;
    for (k = 0; k < 10; k++) { t_ = &r->slot[k];
        if (t_->isfree == 0 && t_->type == 8) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r->live -= 1; break; } }
}
u8 fn_800e78bc(O *o, void *a, u8 c) {
    int k;
    if (!chk(o->xec, 3) && !chk(o->xf0, 4)) return 0;
    if (o->x128.b5) return 0;
    k = 0xb;
    if (!c) {
        if (chk(o->xf0, 4)) {
            if (fn_80131018(chk(o->xf0, 4), a)) k = 6;
        }
        if (k == 0xb) {
            if (fn_8012e49c(chk(o->xec, 3), a)) k = 5;
        }
    }
    if (k == 0xb) return 0;
    if (!o->x0) rel8(o);
    {
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        char *m = (char *)o;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 8, D_802f9958 + 0x586, s)
        *(void **)s = a;
        s->sender = k;
        s->flag = 1;
    }
    return 1;
}
