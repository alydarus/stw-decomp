/* 800e6fec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_OnAttackedBy */
#include "match/ctx.h"
/* smNR13u_800e6fec with the three posts as the ringm.h RING_POST macro */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
#include "match/B/ringm.h"
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct P { char p0[0x232]; u8 x232; char p233[0x30c - 0x233]; BF x30c; } P;
typedef struct Q { char p0[0x2c]; P *x2c; } Q;
typedef struct O { u8 x0; char p1[0xfc - 1]; P *xfc; char p100[4]; Q *x104; char p108[0x12c - 0x108]; int x12c; u8 x130; } O;
extern char D_802f9958[];
extern u32 D_8038ca98[];
u8 fn_8012b22c(Q *, P *, int, int, float);
#define DECL(S) struct Ring *r_; struct Slot *S; s8 i_; s8 st_; s32 k_;
void CombatManager_OnAttackedBy(O *o, P *p) {
    char *m = (char *)o;
    if (!o->x0) return;
    if (p->x30c.b3) {
        DECL(s)
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 4, D_802f9958 + 0x586, s)
        *(P **)s = p;
        s->sender = 4;
        s->flag = 1;
        return;
    }
    if (!((1 << p->x232) & D_8038ca98[(unsigned char)o->xfc->x232])) {
        o->x130++;
    } else if (p == o->x104->x2c || fn_8012b22c(o->x104, p, 0, 1, -1.0f)) {
        DECL(s2)
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 4, D_802f9958 + 0x586, s2)
        *(P **)s2 = p;
        s2->sender = 2;
        s2->flag = 1;
    }
    if (o->x12c) {
        DECL(s3)
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x20000, D_802f9958 + 0x586, s3)
        s3->flag = 1;
        o->x12c = 0;
    }
}
