/* sprite_block.h - the block of 16 sprites that the screen (HUD) and particle code fills: one vertex per sprite with the
 * size packed in its fourth word (width << 16 | height), then uv rectangles at +0x100, colours at +0x140 and angle bytes
 * (256 = full turn) at +0x180. A sprite is hidden by size -1 (800c2980, 800bd634). Same layout as Blk in
 * hud_marker_block.h; the accessor form (first added to the array, then the index) is the one of 800d2e10 / 800c080c. */
#ifndef MATCH_SPRITE_BLOCK_H
#define MATCH_SPRITE_BLOCK_H

#include "match/ctx.h"

typedef struct SpriteVertex { f32 x, y, z; u32 size; } SpriteVertex;
typedef struct SpriteUv { u8 u0, v0, u1, v1; } SpriteUv;
typedef struct SpriteColour { u8 r, g, b, a; } SpriteColour;
typedef struct SpriteBlock {
    SpriteVertex vertex[16];
    SpriteUv uv[16];
    SpriteColour colour[16];
    u8 angle[16];
} SpriteBlock;
/* one block in use; first = first sprite of this user in the block */
typedef struct SpriteSlot { SpriteBlock *block; u16 x4; u16 first; } SpriteSlot;

/* the arrays of a block (array accessors as Hd in hud_marker_block.h, 800d17bc) */
static inline SpriteVertex *SpriteVertices(SpriteSlot *s) { return s->block->vertex; }
static inline SpriteUv *SpriteUvs(SpriteSlot *s) { return s->block->uv; }
static inline SpriteColour *SpriteColours(SpriteSlot *s) { return s->block->colour; }
static inline u8 *SpriteAngles(SpriteSlot *s) { return s->block->angle; }
static inline SpriteVertex *SpriteVertexAt(SpriteSlot *s, u32 i) { return &(&SpriteVertices(s)[s->first])[i]; }
static inline SpriteUv *SpriteUvAt(SpriteSlot *s, u32 i) { return &(&SpriteUvs(s)[s->first])[i]; }
static inline SpriteColour *SpriteColourAt(SpriteSlot *s, u32 i) { return &(&SpriteColours(s)[s->first])[i]; }
static inline u8 *SpriteAngleAt(SpriteSlot *s, u32 i) { return &(&SpriteAngles(s)[s->first])[i]; }
static inline void SpriteSetUv(SpriteSlot *s, u32 i, u8 u0, u8 v0, u8 u1, u8 v1) {
    SpriteUv *uv = &(&SpriteUvs(s)[s->first])[i];
    uv->u0 = u0; uv->v0 = v0; uv->u1 = u1; uv->v1 = v1;
}
static inline void SpriteSetColour(SpriteSlot *s, u32 i, u8 r, u8 g, u8 b, u8 a) {
    SpriteColour *c = &(&SpriteColours(s)[s->first])[i];
    c->r = r; c->g = g; c->b = b; c->a = a;
}

#endif
