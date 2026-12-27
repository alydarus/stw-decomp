/* 800238e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_SetRateForDistance */
/* Name: sets the rate of the step from the distance to cover (1.2 over 4 m, 1.33 over 2 m, else 1.5); only caller
   CombatActivity_AdjustStepToReach 80023444. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"


/* IsPlayer(): the same test of the same field (0xc4, 0 = player) is a helper of the exact siblings 8004c5d8
   (IsPlayer(o), used seven times) and 80026a18 (IsPlayer(type), whose registers need it). The DOL shows its effect here: the
   field is loaded again for the second test (0x800238ec, 0x80023904) with no store or call between, while the third test
   uses the second load again; with the first test written in place there is one load only (35 words against 36). */
struct Leap {
    ActivityData base;
    float rate;
};
static inline u8 IsPlayer(const Character *a) { return a->char_type == 0; }
extern "C" void CombatActivity_SetRateForDistance(Leap *l, float distance);
/* how fast the actor moves for the distance it has to cover */
void CombatActivity_SetRateForDistance(Leap *l, float distance) {
    Character *a = l->base.owner;
    if (IsPlayer(a)) {
        l->rate = 1.2f;
        return;
    }
    if (a->char_type == 0x15) {
        l->rate = 1.2f;
        return;
    }
    if (a->char_type == 9 && a->anim.clip_id == 0x46) {
        l->rate = 4.0f;
        return;
    }
    if (distance > 4.0f) {
        l->rate = 1.2f;
        return;
    }
    if (distance > 2.0f) {
        l->rate = 1.3333f;
        return;
    }
    l->rate = 1.5f;
}
