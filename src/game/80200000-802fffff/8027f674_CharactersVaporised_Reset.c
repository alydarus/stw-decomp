/* 8027f674 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharactersVaporised_Reset; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027fd60: capacity +0, count +4, an array of 0x2a0-byte items at +0x8 and
 * an array of item pointers at +0xc; the first count pointers are the active items. The 32 words at +0x218 are
 * handles into the table sda_m6a54 (-1 = none, tested by 80194268; released by 80193e28). +0x204 gets the same 3
 * on release as the state of the twin pool in 80275488.
 * The loop uses a handle pointer. At 8027f6ac the DOL adds the field displacement to the indexed address
 * with an update load, then passes that address to 80193e28. See the same pattern at 80275504. */
#include "match/ctx.h"
typedef struct { char p[0x204]; int state; char q[0x218 - 0x208]; int handles[32]; } E;
typedef struct { char p[4]; int count; char p8[4]; E **active; } O;
extern void *sda13_m6a54;
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_RemoveEffect(void *, int *);
static inline void release(O *o, int i) {
    int *pe;
    int j;
    E *e = o->active[i];
    for (j = 0; j < 0x20; j++) {
        int *handles = e->handles;
        pe = &handles[j];
        if (!SpriteEffectsManager_IsValidHandle(sda13_m6a54, *pe)) break;
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, pe);
    }
    e->state = 3;
}
void CharactersVaporised_Reset(O *o) {
    int i;
    for (i = 0; i < o->count; i++) release(o, i);
    o->count = 0;
}
