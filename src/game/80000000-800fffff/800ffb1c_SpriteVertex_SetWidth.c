/* SpriteVertex_SetWidth @ 800ffb1c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Vertex.size at +0xc in 800ee928. GC 800f0968 narrows the width to 16 bits before the call at 800f096c. */
#include "match/ctx.h"

typedef struct Vertex {
    f32 x, y, z;
    u32 size;
} Vertex;

void SpriteVertex_SetWidth(Vertex *vertex, u16 width) {
    vertex->size &= 0xffff;
    vertex->size |= (u32)width << 16;
}
