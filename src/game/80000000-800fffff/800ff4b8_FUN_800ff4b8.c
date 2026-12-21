/* FUN_800ff4b8 @ 800ff4b8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Label::Draw (800f124c) passes x, y, z. GC 800f0458 uses the returned address as the source for 800ffb3c. */
#include "match/ctx.h"

typedef struct Vector {
    f32 x, y, z;
} Vector;

Vector *fn_800ff4b8(Vector *out, f32 x, f32 y, f32 z) {
    out->x = x;
    out->y = y;
    out->z = z;
    return out;
}
