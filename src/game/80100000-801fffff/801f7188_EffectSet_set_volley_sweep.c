/* EffectSet_set_volley_sweep @ 801f7188  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* EffectSet layout from 801f6f2c, 801f7104, 801f77e4 and 801f84f8.
 * 801f77e4 tests Throw +5 before adjusting the vertical component. */
#include "match/ctx.h"

typedef struct SejanusBomb SejanusBomb;
typedef struct Throw Throw;
typedef struct Beam Beam;
typedef struct EffectSet {
    SejanusBomb *x0;
    Throw *x4;
    Beam *x8;
} EffectSet;

struct Throw { u8 x0[4]; u8 x4, x5; s32 x8; };

void EffectSet_set_volley_sweep(EffectSet *set, u8 value) {
    set->x4->x5 = value;
}
