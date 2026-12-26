/* 8014ef64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act93_HydraIdle_Update */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct T { char p[4]; float x4; } T;
typedef struct O { ActivityData base; char p10[0x14 - 0x10]; float clip_time; } O;
extern char D_80360434[];

extern u8 Act93_HydraIdle_hold_still(O *, f32);
extern void Act93_HydraIdle_start_clip(O *, int);
void Update__15Act93_HydraIdleFv(O *o, f32 v) {
    float c;
    if (Act93_HydraIdle_hold_still(o, v)) {
        o->base.flags.byte.hi.b2 = 1;
        o->base.flags.byte.hi.b1 = 1;
    } else {
        o->base.flags.byte.hi.b2 = 0;
        o->base.flags.byte.hi.b1 = 0;
    }
    c = (1.0f);
    o->clip_time = o->clip_time + ((T *)D_80360434)->x4;
    if (o->clip_time > c) Act93_HydraIdle_start_clip(o, 0);
    {
        Character *p = o->base.owner;
        if (!p->flags236.b5 && !p->flags236.b3) p->flags236.b5 = 1;
    }
}
