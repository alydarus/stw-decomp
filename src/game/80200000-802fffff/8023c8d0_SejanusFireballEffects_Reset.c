/* SejanusFireballEffects_Reset @ 8023c8d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:8020f0a8) - worker B */
#include "match/ctx.h"
/* the pool of 8023c93c; an entry as 8023ca94 reads it */
typedef struct FireballEffect {
    int index;
    int effect;                 /* handle of its sprite effect */
    char p8[4];
    void *key;                  /* the fireball it belongs to */
    void *pos;
} FireballEffect;
typedef struct FireballEffects {
    int capacity;
    int count;
    FireballEffect *items;
    FireballEffect **active;
} FireballEffects;
extern void *sda13_m6a54;    /* sprite effects */
void SpriteEffectsManager_RemoveEffect(void *, int *);
void SejanusFireballEffects_Reset(FireballEffects *effects) {
    FireballEffect *effect;
    int i;
    for (i = 0; i < effects->count; i++) {
        effect = effects->active[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &effect->effect);
        effect->key = 0;
    }
    effects->count = 0;
}
