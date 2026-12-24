/* 801ab1a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_Init */
#include "match/ctx.h"
typedef struct { char p[4]; void *x4; } A;
typedef struct { float f; char p[0x184]; } T;
extern void CharacterEffects_Init(void *, void *);
extern void WorldEffects_Init(void *, void *);
void EffectsManager_Init(T *t, const A *a) {
    float z = 0.0f;
    void *k = a->x4;
    t->f = z;
    CharacterEffects_Init((char *)t + 4, k);
    WorldEffects_Init((char *)t + 0x188, k);
}
