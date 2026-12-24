/* 801badd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AttachedProjectiles_UpdateMatrices; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801b75b4 writes AttachedProjectiles.mtx, src and owner in ten slots (+0x14, +0x294, +0x2bc).
 * 801bc860 constructs the SpritePool at the start of the trail (see 801bb320).
 * 8007b548 multiplies the two matrices. 801b77f0 clears src when its owner is removed. */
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

extern Mtx44 D_803c8514;
extern Mtx44 Matrix_multiply(const Mtx44 *, const Mtx44 *);

void AttachedProjectiles_UpdateMatrices(AttachedProjectiles *trail)
{
    u32 i;

    for (i = 0; i < trail->used; i++) {
        if (trail->src[i]) {
            Mtx44 m = Matrix_multiply(trail->src[i], &trail->mtx[i]);
            trail->sprites[i].m = m;
        } else {
            trail->sprites[i].m = D_803c8514;
        }
    }
}
