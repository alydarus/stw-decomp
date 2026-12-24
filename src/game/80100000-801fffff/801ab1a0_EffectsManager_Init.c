/* 801ab1a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectsManager_Init */
#include "match/ctx.h"
typedef struct { char p[4]; void *x4; } A;
typedef struct { float f; char character_effects[0x184]; char world_effects[1]; } T;
extern void CharacterEffects_Init(void *, void *);
extern void WorldEffects_Init(void *, void *);
void EffectsManager_Init(T *t, const A *a) {
    float z = 0.0f;
    void *k = a->x4;
    t->f = z;
    CharacterEffects_Init(t->character_effects, k);
    WorldEffects_Init(t->world_effects, k);
}
