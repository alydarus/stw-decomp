/* FUN_80258528 @ 80258528  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80258354 resets the three EffectSlot records at +0xdc, +0xe8 and +0xf4. 80258434 decrements
   each countdown before testing on and releasing its id. See 8025aaac for leader and Level::effects. */
#include "match/ctx.h"

typedef struct {
    int id;
    int countdown;
    u8 on;
} EffectSlot;

typedef struct {
    char p0[0xc8];
    struct Character *leader;
    char pcc[0xdc - 0xcc];
    EffectSlot effect0, effect1, effect2;
} Band;

typedef struct {
    char p0[0x124];
    char effects[0x10];
} Level;

extern Level *sda13_m69c0;
void fn_80263920(void *, int, u8);

static inline void releaseEffect(EffectSlot *effect)
{
    if (effect->id != -1) {
        fn_80263920(sda13_m69c0->effects, effect->id, 1);
        effect->id = -1;
    }
}

void fn_80258528(Band *band)
{
    band->effect0.countdown = 0;
    band->effect1.countdown = 0;
    band->effect2.countdown = 0;
    releaseEffect(&band->effect0);
    releaseEffect(&band->effect1);
    releaseEffect(&band->effect2);
}
