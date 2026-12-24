/* 8014ee18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014ee18 */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef struct { char p[0x54]; struct Bits8 f54; } Q;
typedef struct { char p[0x30c]; Q *x30c[8]; } R;
typedef struct { char p[0x30c]; Q *q; } RQ;
typedef struct { ActivityData base; char p10; s8 x11; } O;
typedef struct { struct Bits8 b; } OB;
extern char D_80311958[], D_80323a88[];
extern R *fn_80155e18(void);
extern void fn_8014f0a4(O *, int);
static inline void init(O *o, Character *a, int z, int one) {
    o->base.vtbl = D_80311958;
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 13, 18, 18);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 12, 19, 19);
    o->base.flags.all = __rlwimi(o->base.flags.all, one, 11, 20, 20);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 10, 21, 21);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 4, 27, 27);
    o->base.owner = a;
    o->base.id = 0x93;
    o->base.vtbl = D_80323a88;
    a->state30c.b5 = one;
    a->flags234.b0 = one;
    a->hang_time = z;
    a->flags236.b6 = one;
    a->flags233.b7 = one;
    ((OB *)o)->b.b2 = z;
    ((OB *)o)->b.b1 = z;
}
O *fn_8014ee18(O *o, Character *a, s8 c) {
    Q *q;
    s8 i;
    RQ *r;
    init(o, a, 0, 1);
    o->x11 = c;
    i = o->x11;
    r = (RQ *)((Q **)fn_80155e18() + i);
    q = r->q;
    q->f54.b2 = 1;
    q->f54.b3 = 1;
    q->f54.b4 = 0;
    q->f54.b5 = 0;
    fn_8014f0a4(o, 1);
    a->health.mode = 0;
    return o;
}
