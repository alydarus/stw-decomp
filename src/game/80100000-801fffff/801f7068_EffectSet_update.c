/* EffectSet_update @ 801f7068  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* EffectSet layout from 801f6f2c, 801f7104, 801f77e4 and 801f84f8.
 * 801f7340 checks the handle and 801f7618 tests the Throw flag. */
#include "match/ctx.h"

typedef struct Effect_801F7218 Effect_801F7218;
typedef struct Throw Throw;
typedef struct Beam Beam;
typedef struct EffectSet {
    Effect_801F7218 *x0;
    Throw *x4;
    Beam *x8;
} EffectSet;

void Effect_801F7218_update(Effect_801F7218 *);
void MissileVolley_update(Throw *);

void EffectSet_update(EffectSet *set) {
    Effect_801F7218_update(set->x0);
    MissileVolley_update(set->x4);
}
