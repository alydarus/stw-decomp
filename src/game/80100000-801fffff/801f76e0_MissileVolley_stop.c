/* MissileVolley_stop @ 801f76e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801f7644 initializes both characters and the target bone. 801f7700 checks active,
   subtracts the time step and caps the count. 801f77e4 reads the source and target matrices,
   saves the aim point and increments the count after the call to 801b7c90. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    char p0[4];
    u8 active;
    char p5[3];
    u32 count;
    f32 timer;
    char p10[0x10];
    Character *source;
    Character *target;
} MissileVolley;

void MissileVolley_stop(MissileVolley *effect) {
    effect->count = 0;
    effect->timer = -1.0f;
    effect->source = 0;
    effect->target = 0;
    effect->active = 0;
}
