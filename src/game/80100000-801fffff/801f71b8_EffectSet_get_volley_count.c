/* EffectSet_get_volley_count @ 801f71b8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* EffectSet layout from 801f6f2c, 801f7104, 801f77e4 and 801f84f8.
 * 801f7644 clears Throw +8 and 801f77e4 increments it. */
#include "match/ctx.h"

typedef struct Effect_801F7218 Effect_801F7218;
typedef struct Throw Throw;
typedef struct Beam Beam;
typedef struct EffectSet {
    Effect_801F7218 *x0;
    Throw *x4;
    Beam *x8;
} EffectSet;

struct Throw { u8 x0[4]; u8 x4, x5; s32 x8; };

s32 EffectSet_get_volley_count(EffectSet *set) {
    return set->x4->x8;
}
