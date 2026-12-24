/* 8014ef64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct T { char p[4]; float x4; } T;
typedef struct O { ActivityData base; char p10[0x14 - 0x10]; float x14; } O;
extern char D_80360434[];

extern u8 fn_8014f02c(O *, f32);
extern void fn_8014f0a4(O *, int);
void fn_8014ef64(O *o, f32 v) {
    float c;
    if (fn_8014f02c(o, v)) {
        o->base.flags.byte.hi.b2 = 1;
        o->base.flags.byte.hi.b1 = 1;
    } else {
        o->base.flags.byte.hi.b2 = 0;
        o->base.flags.byte.hi.b1 = 0;
    }
    c = (1.0f);
    o->x14 = o->x14 + ((T *)D_80360434)->x4;
    if (o->x14 > c) fn_8014f0a4(o, 0);
    {
        Character *p = o->base.owner;
        if (!p->flags236.b5 && !p->flags236.b3) p->flags236.b5 = 1;
    }
}
