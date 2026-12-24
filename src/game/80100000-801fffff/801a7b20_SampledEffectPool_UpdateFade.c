/* 801a7b20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_UpdateFade; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   0x80199c64 takes +0x28 as strength, square of the far distance, square of the near distance.
   +0x14 is the position of the emitter: 0x801a6be0 stores it. +0x18: the list of emitters in use (0x801a4b94). */
#include "match/ctx.h"
typedef struct { char p[8]; float x8, xc; char q[0x1c - 0x10]; char x1c[1]; } G;
extern G D_803849c8;
typedef struct { char p[0x14]; float position[4]; char p24[4]; float strength, far_sq, near_sq; } E;
typedef struct { char p[8]; int x8; char q[0x18 - 0xc]; E **order; } O;
extern void DistanceFade_Update(void *, void *, void *);
void SampledEffectPool_UpdateFade(O *o) {
    int i;
    float a = D_803849c8.x8 * D_803849c8.x8;
    float b = D_803849c8.xc * D_803849c8.xc;
    for (i = 0; i < o->x8; i++) {
        E *e = o->order[i];
        e->near_sq = a;
        e->far_sq = b;
        DistanceFade_Update(&e->strength, e->position, D_803849c8.x1c);
    }
}
