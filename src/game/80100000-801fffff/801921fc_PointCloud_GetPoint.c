/* PointCloud_GetPoint @ 801921fc  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80192254 computes bounds over the same V3 array and u16 index stream, truncating the index to u16. */
#include "match/ctx.h"

typedef struct {
    f32 x, y, z;
} V3;

typedef struct {
    u8 pad[4];
    V3 *vertices;
    u16 *indices;
} O801921fc;

void PointCloud_GetPoint(V3 *dst, const O801921fc *src, unsigned short i) {
    const V3 *v = &src->vertices[src->indices[(u16)i]];
    dst->x = v->x;
    dst->y = v->y;
    dst->z = v->z;
}
