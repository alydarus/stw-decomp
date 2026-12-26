/* Actc0_FlameAttack_dtor @ 801c9d80  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Class table 8032feec: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "match/ai_character.h"
extern "C" {
/* the three effect handles (-1 = none) are set by the constructor 801c9b90, which takes the last from the list at +0x1f8 */
typedef struct Effects { char p0[0x148]; char flamethrowers[0x1f8 - 0x148]; char sparks[0x208 - 0x1f8]; char steams[1]; } Effects;
extern Effects *sda13_m69c0;
void WorldSparks_StopSoftly(char *, s32 *);
void Flamethrowers_Stop(char *, s32 *);
void Steams_Stop(char *, s32 *);
}
struct Actc0_FlameAttack : Activity {
    void *x10;
    s32 x14;
    s32 effect_a, effect_b, effect_c;
    virtual ~Actc0_FlameAttack();
    virtual void Update();       /* 801c9e1c */
    virtual void AnimEnded();    /* 801ca570 */
};
Actc0_FlameAttack::~Actc0_FlameAttack() {
    if (effect_a != -1) {
        Flamethrowers_Stop(sda13_m69c0->flamethrowers, &effect_a);
    }
    if (effect_b != -1) {
        Steams_Stop(sda13_m69c0->steams, &effect_b);
    }
    if (effect_c != -1) {
        WorldSparks_StopSoftly(sda13_m69c0->sparks, &effect_c);
    }
}
