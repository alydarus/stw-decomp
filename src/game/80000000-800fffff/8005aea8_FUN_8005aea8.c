/* FUN_8005aea8 @ 8005aea8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800591c0 passes elements of the P arrays in g_wv. Each element has four floats in x, y, z, w order. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } P;

void fn_8005aea8(P *p, f32 x, f32 y, f32 z, f32 w) {
    p->x = x;
    p->y = y;
    p->z = z;
    p->w = w;
}
