/* 801d7034 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_update_combat; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d75e4 walks the 12-byte ladder users at +0xa4. GC 801d71ac sets the second
 * character and flag passed to 801d729c as 'up' by 801d7034. GC 801d67f8 sets the used bit.
 * See character_generated.h and gc_types.h for activity and id. GC 801d708c tests a byte. GC 801d7110 narrows up to u8. */
#include "match/ctx.h"
#include "include/shared/character.h"


typedef struct LadderUser {
    Character *character;
    Character *other;
    u8 up : 1, used : 1, : 6;
} LadderUser;

typedef struct Ladder {
    char p0[0xa4];
    LadderUser *users;
    u32 capacity, count;
} Ladder;

static inline u8 get(LadderUser *user, Character **out)
{
    if (!user->used) {
        return 0;
    }
    *out = user->character;
    return 1;
}

extern u8 Act3b_LadderClimb_IsAttacking(const ActivityData *);
extern int Ent_LADDER_test_attack(Ladder *, Character *, ActivityData *, u32);
extern int Ent_LADDER_mark_blocked_user(Ladder *, Character *);
extern int Ent_LADDER_apply_hit(Ladder *, Character *, Character *, u8);

void Ent_LADDER_update_combat(Ladder *ladder)
{
    u32 i;
    Character *character;

    for (i = 0; i < ladder->count; i++) {
        if (get(&ladder->users[i], &character)) {
            ActivityData *activity = &character->activity.data;
            if (Act3b_LadderClimb_IsAttacking(activity)) {
                Ent_LADDER_test_attack(ladder, character, activity, i);
            } else {
                Ent_LADDER_mark_blocked_user(ladder, character);
            }
        }
    }
    {
        u32 j;
        for (j = 0; j < ladder->count; j++) {
            LadderUser *user = &ladder->users[j];
            if (user->character->activity.data.id == 0x3b && user->other) {
                Ent_LADDER_apply_hit(ladder, user->other, user->character, user->up != 0);
            }
        }
    }
}
