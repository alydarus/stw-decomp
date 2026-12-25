/* 801d9ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_KILLZONE_ctor */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { void *vt; char p4[0x54 - 4]; void *x54; int x58; int x5c; int x60; int x64; u8 x68; char p69[0x7c - 0x69]; int x7c; int x80; int x84; } O;
extern char D_80312684[];
extern char D_80331494[];
extern void __ct__14CharacterOrderFii(O *, int, int);
extern void Ent_ACT_KILLZONE_init_reactions(O *);
O *Ent_ACT_KILLZONE_ctor(O *o, int a, int b, int c, int d) {
    __ct__14CharacterOrderFii(o, 0x19, 0);
    o->x54 = D_80312684;
    o->vt = D_80331494;
    o->x54 = D_80331494 + 0x14c;
    o->x7c = 0;
    o->x80 = 0;
    o->x58 = b;
    o->x5c = c;
    o->x60 = d;
    o->x64 = a;
    o->x68 = 0;
    Ent_ACT_KILLZONE_init_reactions(o);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(O, Shared_Ent_ACT_KILLZONE);
