/* Path_SetOwner @ 8008c868  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8004423c passes Character+0x450 and the character itself. 8008ab1c uses its radius and raises contact y by +0x78. */
#include "match/ctx.h"
#include "include/shared/character.h"


void Path_SetOwner(PathBody *path, Character *owner)
{
    path->owner = owner;
    path->height = 0.5f + owner->radius;
}
