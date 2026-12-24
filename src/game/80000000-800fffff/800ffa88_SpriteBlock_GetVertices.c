/* SpriteBlock_GetVertices @ 800ffa88  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* VertexBlock::First in Frontend::Update (800ee928), called at 800eef80 and 800ef060 for 16-byte vertices. */
#include "match/ctx.h"

typedef struct Vertex {
    f32 x, y, z;
    u32 size;
} Vertex;

typedef struct VertexBlock {
    Vertex *vertex;
    u16 count;
    u16 first;
} VertexBlock;

Vertex *SpriteBlock_GetVertices(VertexBlock *block) {
    return &block->vertex[block->first];
}
