/* FUN_801f4840 @ 801f4840  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f11b0 passes the same object at +0xbc to this function and 801f48d4, which sets both endpoints. */
#include "match/ctx.h"

typedef struct Ramp {
    f32 x0, x1, z0, z1;
} Ramp;

void fn_801f4840(Ramp *r) {
    r->x0 = r->x1 = r->z0 = r->z1 = 0.0f;
}
