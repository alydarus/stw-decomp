/* Ares_UpdateEffects @ 80258434  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ares.h"
typedef struct World { char p0[0x124]; AresFires fires; } World;    /* the effects of the level; Ares has the pool at +0x124 */
extern World *sda13_m69c0;
void AresFires_FadeOut(AresFires *fires, int index);
/* counts the frames of his three fires down; one that is switched off goes out when they are over */
void Ares_UpdateEffects(Ares *ares) {
    if (ares->effect0.frames > 0) {
        ares->effect0.frames--;
    } else if (ares->effect0.on == 0 && ares->effect0.fire != -1) {
        AresFires_FadeOut(&sda13_m69c0->fires, ares->effect0.fire);
        ares->effect0.fire = -1;
    }
    if (ares->effect1.frames > 0) {
        ares->effect1.frames--;
    } else if (ares->effect1.on == 0 && ares->effect1.fire != -1) {
        AresFires_FadeOut(&sda13_m69c0->fires, ares->effect1.fire);
        ares->effect1.fire = -1;
    }
    if (ares->effect2.frames > 0) {
        ares->effect2.frames--;
    } else if (ares->effect2.on == 0 && ares->effect2.fire != -1) {
        AresFires_FadeOut(&sda13_m69c0->fires, ares->effect2.fire);
        ares->effect2.fire = -1;
    }
}
