/* SpriteVertex_Hide @ 800ffa7c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Frontend::Update calls this at 800eef88 to hide each Vertex. The test at 800ffa68 checks for size -1. */
#include "match/ctx.h"

typedef struct Vertex {
    f32 x, y, z;
    u32 size;
} Vertex;

void Hide__6VertexFv(Vertex *vertex) {
    vertex->size = 0xffffffff;
}
