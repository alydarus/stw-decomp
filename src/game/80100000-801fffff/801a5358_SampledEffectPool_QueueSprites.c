/* 801a5358 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_QueueSprites; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The table at +0x14 has one box for each emitter (corner and size, 0x801a7bc4), +0x18 the list of emitters in use. 0x801a4b94 makes the list. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct {
    char p[4];
    u8 b4;
} E;
typedef struct {
    char p[8];
    int x8;
    char q[0x18 - 0xc];
    E **order;
} O;
extern void ParticleEmitter_QueuePages(E *);
void SampledEffectPool_QueueSprites(O *o) {
    s16 i;
    int j;
    for (i = 0; (j = i) < o->x8; i++) {
        if (o->order[j]->b4 != 0) ParticleEmitter_QueuePages(o->order[i]);
    }
}
