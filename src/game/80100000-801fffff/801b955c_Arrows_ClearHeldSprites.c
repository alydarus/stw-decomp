/* Arrows_ClearHeldSprites @ 801b955c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801b9420 passes the used count at +8 of each 0x10-byte SpritePool to 8023de0c.
 * See the SpritePool layout in 801bb320 (projectiles.cpp at 8032f950). */
#include "match/ctx.h"

typedef struct Sprite Sprite;
typedef struct SpritePool {
    u32 count;
    int kind;
    u32 used;
    Sprite *sprites;
} SpritePool;

void Arrows_ClearHeldSprites(SpritePool *pools)
{
    pools[0].used = 0;
    pools[1].used = 0;
}
