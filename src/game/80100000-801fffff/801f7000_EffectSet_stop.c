/* EffectSet_stop @ 801f7000  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* EffectSet layout from 801f6f2c, 801f7104, 801f77e4 and 801f84f8.
 * 801f7260 and 801f76e0 reset the first two effects. See 801f84f8 for Beam.on. */
#include "match/ctx.h"

typedef struct SejanusBomb SejanusBomb;
typedef struct Throw Throw;
typedef struct Beam Beam;
typedef struct EffectSet {
    SejanusBomb *x0;
    Throw *x4;
    Beam *x8;
} EffectSet;

struct Beam { u8 on; f32 x4; };

void SejanusBomb_stop_fog(SejanusBomb *);
void MissileVolley_stop(Throw *);

void EffectSet_stop(EffectSet *set) {
    SejanusBomb_stop_fog(set->x0);
    MissileVolley_stop(set->x4);
    set->x8->on = 0;
}
