/* 8027dde0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonDecayEffect_Init */
/* index: 8027dcb0; texture: +0x14 of a SpriteSheet. */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char vertex[16][16]; u32 uv[16]; } SpriteBlock;
typedef struct { SpriteBlock *data; u16 x4; u16 base; } Blk;
typedef Blk *Row[8];
typedef struct { char p[8]; Row *x8; } Tb;
typedef struct { char p[0x14]; u16 texture; } Q;
typedef struct { char p[0x14]; int index; float unread_18, unread_1c, unread_20, unread_24, unread_28, unread_2c, unread_30; char p34[0x50 - 0x34]; SpriteRef sprite; } O;
extern u32 SpriteStore_AllocSprite(Tb *, u16);
extern void SpriteSheet_GetFrameRect(const Q *, u32, u32 *);
static inline Blk *blk(Tb *t, u32 h) { int j = 6; return &t->x8[h >> 16][j][h & 0xffff]; }
void LadonDecayEffect_Init(O *o, int a, Tb *t, const Q *q)
{
    u32 ia[1];
    u32 i;
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the never-written saved f31 to o->unread_24 (fix for PC port) */
    o->index = a;
    for (i = 0; i < 1; i++) {
        Blk *b;
        ia[i] = SpriteStore_AllocSprite(t, q->texture);
        b = blk(t, ia[i]);
        SpriteSheet_GetFrameRect(q, (i & 1) + 4, &((u32 *)b->data->uv)[b->base]);
    }
    o->sprite = SPRITE_REF_FROM(blk(t, ia[0]));
    o->unread_18 = 0.0f; o->unread_1c = 0.0f; o->unread_20 = 0.0f; o->unread_24 = w; o->unread_28 = 0.0f; o->unread_2c = 0.0f; o->unread_30 = 0.0f;
}
