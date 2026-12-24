/* AttachedProjectiles_DetachOwner @ 801b77f0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Clears +0x294[i] for every i below the count at +0x8 whose word at +0x2bc[i] equals the parameter.
 * Written from the binary (no twin with this shape).
 * GC 801b75b4 writes AttachedProjectiles.mtx, src and owner in ten slots (+0x14, +0x294, +0x2bc).
 * 801bc860 constructs the SpritePool at the start of the trail (see 801bb320). */
#include "match/ctx.h"

typedef struct Mtx44 { f32 m[4][4]; } Mtx44;
typedef struct Sprite { char p0[8]; Mtx44 m; } Sprite;
typedef struct Body Body;
typedef struct AttachedProjectiles {
    u32 count;
    int kind;
    u32 used;
    Sprite *sprites;
    u32 next;
    Mtx44 mtx[10];
    Mtx44 *src[10];
    Body *owner[10];
} AttachedProjectiles;

void AttachedProjectiles_DetachOwner(AttachedProjectiles *trail, Body *owner)
{
    u32 i;

    for (i = 0; i < trail->used; i++) {
        if (owner == trail->owner[i])
            trail->src[i] = NULL;
    }
}
