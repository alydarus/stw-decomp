/* SpriteVertex_SetHeight @ 800ffafc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Vertex.size at +0xc in 800ee928. GC 800f09b8 passes the full scaled height to 800f09bc. GC 800ffb00 keeps its low half. */
#include "match/ctx.h"

typedef struct Vertex {
    f32 x, y, z;
    u32 size;
} Vertex;

void SpriteVertex_SetHeight(Vertex *vertex, int height) {
    vertex->size &= 0xffff0000;
    vertex->size |= (u16)height;
}
