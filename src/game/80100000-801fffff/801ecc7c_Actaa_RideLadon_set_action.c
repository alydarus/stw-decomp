/* Actaa_RideLadon_set_action @ 801ecc7c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* held_projectile (+0x5cc): 800433fc draws the projectile it names in the character's hand; 800495f0 sets it. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct {
    char p0[4];
    Character *owner;
    char p8[0x18 - 8];
    void *unread_18;
    u8 shooting;
    u32 action;
    s32 shots;
    s32 wait;
} Act;
void Actaa_RideLadon_set_action(Act *a, void *arg1, u32 arg2, s32 arg3) {
    if (arg2 == 4) {
        a->owner->loaded = 0;
        a->shooting = 0;
        a->action = arg2;
        a->unread_18 = 0;
        a->shots = 0;
        a->wait = 0;
        return;
    }
    if (a->shooting == 0) {
        a->unread_18 = arg1;
        a->action = arg2;
        a->shooting = 1;
        a->shots = arg3;
        a->wait = 0;
    }
}
