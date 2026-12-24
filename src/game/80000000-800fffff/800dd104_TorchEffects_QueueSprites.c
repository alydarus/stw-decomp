/* TorchEffects_QueueSprites @ 800dd104  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* handler of subsystem 6 of the world (8019465c) */
#include "match/ctx.h"

typedef struct System { char p0[0x10]; char sprites[4]; } System;
void SpriteStore_QueuePages(void *);

void TorchEffects_QueueSprites(System *system) {
    SpriteStore_QueuePages(system->sprites);
}
