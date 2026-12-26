/* 8014ee18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act93_HydraIdle_ctor */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef struct { char p[0x54]; struct Bits8 flags54; } Q;
typedef struct { char p[0x30c]; Q *head_entity[8]; } R;
typedef struct { char p[0x30c]; Q *q; } RQ;
typedef struct { ActivityData base; char p10; s8 head_index; } O;
typedef struct { struct Bits8 b; } OB;
extern char D_80311958[], __vt__15Act93_HydraIdle[];
extern R *HydraHeads_Get(void);
extern void Act93_HydraIdle_start_clip(O *, int);
static inline void init(O *o, Character *a, int z, int one) {
    o->base.vtbl = D_80311958;
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 13, 18, 18);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 12, 19, 19);
    o->base.flags.all = __rlwimi(o->base.flags.all, one, 11, 20, 20);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 10, 21, 21);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 4, 27, 27);
    o->base.owner = a;
    o->base.id = 0x93;
    o->base.vtbl = __vt__15Act93_HydraIdle;
    a->state30c.b5 = one;
    a->flags234.b0 = one;
    a->hang_time = z;
    a->flags236.b6 = one;
    a->flags233.b7 = one;
    ((OB *)o)->b.b2 = z;
    ((OB *)o)->b.b1 = z;
}
O *Act93_HydraIdle_ctor(O *o, Character *a, s8 c) {
    Q *q;
    s8 i;
    RQ *r;
    init(o, a, 0, 1);
    o->head_index = c;
    i = o->head_index;
    r = (RQ *)((Q **)HydraHeads_Get() + i);
    q = r->q;
    q->flags54.b2 = 1;
    q->flags54.b3 = 1;
    q->flags54.b4 = 0;
    q->flags54.b5 = 0;
    Act93_HydraIdle_start_clip(o, 1);
    a->health.mode = 0;
    return o;
}
