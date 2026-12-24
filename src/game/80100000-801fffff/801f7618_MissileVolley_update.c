/* MissileVolley_update @ 801f7618  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f7644 sets Throw +4. The callee 801f7700 reads the same byte and passes the object to 801f77e4. */
#include "match/ctx.h"

typedef struct Throw {
    u8 x0[4];
    u8 x4;
} Throw;

void MissileVolley_step(Throw *);

void MissileVolley_update(Throw *effect) {
    if (effect->x4) {
        MissileVolley_step(effect);
    }
}
