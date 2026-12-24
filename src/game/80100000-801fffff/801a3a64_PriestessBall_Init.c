/* 801a3a64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessBall_Init */
/* ORIGINAL READS UNSET VALUE: f4 at 801a3aac: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { char p0[4]; char p4; char p5[3]; int a8; int ac; int a10; char p14[0x1a40 - 0x14]; void *a1a40; V3 b1a44; V3 b1a50; float f1a5c; float f1a60; V3 c1a64; char p1a70[0x1a94 - 0x1a70]; void *a1a94; } O;
void PriestessBall_Init(O *o, int a, void *b, void *c) {
    float dd[4];
    V3 *d = (V3 *)dd;
    float g;
    o->a10 = 0;
    o->p4 = 0;
    o->ac = 0;
    o->a8 = a;
    o->a1a94 = c;
    o->a1a40 = b;
    d->z = 4000000.0f;
    d->y = 9000000.0f;
    d->x = 1.0f;
    o->c1a64.x = d->x;
    o->c1a64.y = d->y;
    o->c1a64.z = d->z;
    o->b1a44.x = 0.0f;
    o->b1a44.y = 0.0f;
    o->b1a44.z = 0.0f;
    o->b1a50.x = g;
    o->b1a50.y = 0.0f;
    o->b1a50.z = 0.0f;
    o->f1a5c = 0.0f;
}
