/* 80274654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFires_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 80274510: capacity +0, count +4, an array of 0x2c0-byte items at +0xc and
 * an array of item pointers at +0x10; the first count pointers are the active items. +0x204 is the owner entity
 * while the item is active (802738f0 stores it, 802746f4 reads it). */
#include "match/ctx.h"
typedef struct { char p[0x204]; void *owner; } E;
typedef struct { char p[4]; int count; char p8[8]; E **active; } O;
extern u8 CharacterFire_Update(E *, void *, float);
extern int CharacterFires_FindIndex(O *, void *);
extern void CharacterFires_Remove(O *, int *);
void CharacterFires_Update(O *o, void *b, float s) {
    int i;
    for (i = 0; i < o->count; i++) {
        if (!CharacterFire_Update(o->active[i], b, s)) {
            int t = CharacterFires_FindIndex(o, o->active[i]->owner);
            CharacterFires_Remove(o, &t);
        }
    }
}
