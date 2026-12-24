/* SpriteVertex_IsShown @ 800ffa68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800ee928 tests Vertex::size before drawing. 800ffa7c hides the vertex
 * by storing -1, and 800ffb1c and 800ffafc write the two halves of size. */
#include "match/ctx.h"

struct Vertex {
    f32 x, y, z;
    int size;
};

s32 IsShown__6VertexFv(const struct Vertex *vertex) {
    return vertex->size != -1;
}
