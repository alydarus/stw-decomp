/* Path_SetOwner @ 8008c868  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8004423c passes Character+0x450 and the character itself. 8008ab1c uses its radius and raises contact y by +0x78. */
#include "match/ctx.h"

typedef struct {
    char p0[0xa8];
    f32 radius;
} Character;

typedef struct {
    char p0[0x78];
    f32 height;
    char p7c[0x8c - 0x7c];
    Character *owner;
} Path;

void Path_SetOwner(Path *path, Character *owner)
{
    path->owner = owner;
    path->height = 0.5f + owner->radius;
}
