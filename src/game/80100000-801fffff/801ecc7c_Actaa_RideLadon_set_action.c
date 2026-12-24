/* Actaa_RideLadon_set_action @ 801ecc7c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* held_projectile (+0x5cc): 800433fc draws the projectile it names in the character's hand; 800495f0 sets it. */
#include "match/ctx.h"
typedef struct { char p0[0x5cc]; s32 held_projectile; } Character;
typedef struct {
    char p0[4];
    Character *owner;
    char p8[0x18 - 8];
    s32 x18;
    u8 x1c;
    u32 x20;
    s32 x24;
    s32 x28;
} Act;
void Actaa_RideLadon_set_action(Act *a, s32 arg1, u32 arg2, s32 arg3) {
    if (arg2 == 4) {
        a->owner->held_projectile = 0;
        a->x1c = 0;
        a->x20 = arg2;
        a->x18 = 0;
        a->x24 = 0;
        a->x28 = 0;
        return;
    }
    if (a->x1c == 0) {
        a->x18 = arg1;
        a->x20 = arg2;
        a->x1c = 1;
        a->x24 = arg3;
        a->x28 = 0;
    }
}
