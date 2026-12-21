/* FUN_802586cc @ 802586cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

void fn_802586cc(Band *band)
{
    band->effect0.on = 0;
}
