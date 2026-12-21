/* a @ 801d7598  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h places activity at +0x24c. HitActivity in character_hit_800468e0.h
 * sets these same three flag bits in set_0812 (GC 80053c20..4c, 80050030..74). */
#include "match/ctx.h"

typedef struct Activity {
    u8 : 1, f1 : 1, : 2, f4 : 1, : 3;
    u8 : 3, f11 : 1, : 4;
} Activity;

typedef struct Character {
    char p0[0x24c];
    Activity activity;
} Character;

void Activities_StartShieldAction(void *);

void fn_801d7598(void *unused, Character *character)
{
    Activity *activity = &character->activity;
    activity->f1 = 1;
    activity->f4 = 1;
    activity->f11 = 1;
    Activities_StartShieldAction(activity);
}
