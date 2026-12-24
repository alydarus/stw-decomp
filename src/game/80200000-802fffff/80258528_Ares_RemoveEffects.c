/* Ares_RemoveEffects @ 80258528  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
typedef struct World { char p0[0x124]; AresFires fires; } World;    /* the effects of the level; Ares has the pool at +0x124 */
extern World *sda13_m69c0;
void AresFires_Remove(AresFires *fires, int index, int release);
void Ares_RemoveEffects(Ares *ares) {
    ares->effect0.frames = 0;
    ares->effect1.frames = 0;
    ares->effect2.frames = 0;
    if (ares->effect0.fire != -1) {
        AresFires_Remove(&sda13_m69c0->fires, ares->effect0.fire, 1);
        ares->effect0.fire = -1;
    }
    if (ares->effect1.fire != -1) {
        AresFires_Remove(&sda13_m69c0->fires, ares->effect1.fire, 1);
        ares->effect1.fire = -1;
    }
    if (ares->effect2.fire != -1) {
        AresFires_Remove(&sda13_m69c0->fires, ares->effect2.fire, 1);
        ares->effect2.fire = -1;
    }
}
