/* PickupPool_QueueSprites @ 801a1da8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
   +0x24 is the sprite pool that 0x801a181c sets up. */
#include "match/ctx.h"
typedef struct Glows { char p0[0x24]; char sprites[4]; } Glows;
void SpriteStore_QueuePages(char *);

void PickupPool_QueueSprites(Glows *o) {
    SpriteStore_QueuePages(o->sprites);
}
