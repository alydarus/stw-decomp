/* EffectSet_update_beam @ 801f71d0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* EffectSet layout from 801f6f2c, 801f7104, 801f77e4 and 801f84f8.
 * 80037584 passes a Fighter and three vectors to 801f8010 via this wrapper. Its first byte is Beam.on in 801f84f8. */
#include "match/ctx.h"

typedef struct Effect_801F7218 Effect_801F7218;
typedef struct Throw Throw;
typedef struct Beam Beam;
typedef struct EffectSet {
    Effect_801F7218 *x0;
    Throw *x4;
    Beam *x8;
} EffectSet;

typedef struct Fighter Fighter;
typedef struct V4 V4;
void Beam_update(Beam *, Fighter *, const V4 *, const V4 *, const V4 *);

void EffectSet_update_beam(EffectSet *set, Fighter *fighter, const V4 *eye, const V4 *from, const V4 *to) {
    Beam_update(set->x8, fighter, eye, from, to);
}
