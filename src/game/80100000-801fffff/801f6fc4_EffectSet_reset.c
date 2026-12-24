/* EffectSet_reset @ 801f6fc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* EffectSet layout from 801f6f2c, 801f7104, 801f77e4 and 801f84f8.
 * 801f7254 resets the first handle and 801f84f8 clears Beam.on. */
#include "match/ctx.h"

typedef struct Effect_801F7218 Effect_801F7218;
typedef struct Throw Throw;
typedef struct Beam Beam;
typedef struct EffectSet {
    Effect_801F7218 *x0;
    Throw *x4;
    Beam *x8;
} EffectSet;

struct Beam { u8 on; f32 x4; };

void Effect_801F7218_clear(Effect_801F7218 *);

void EffectSet_reset(EffectSet *set) {
    Effect_801F7218_clear(set->x0);
    set->x8->on = 0;
}
