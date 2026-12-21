/* 801d7034 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d7034; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d75e4 walks the 12-byte ladder users at +0xa4. GC 801d71ac sets the second
 * character and flag passed to 801d729c as 'up' by 801d7034. GC 801d67f8 sets the used bit.
 * See character_generated.h and gc_types.h for activity and id. GC 801d708c tests a byte. GC 801d7110 narrows up to u8. */
#include "match/ctx.h"

typedef struct Activity {
    char p0[8];
    int id;
} Activity;

typedef struct Character {
    char p0[0x24c];
    Activity activity;
} Character;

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

extern u8 fn_80239250(const Activity *);
extern int fn_801d7140(Ladder *, Character *, Activity *, u32);
extern int fn_801d72d0(Ladder *, Character *);
extern int fn_801d729c(Ladder *, Character *, Character *, u8);

void fn_801d7034(Ladder *ladder)
{
    u32 i;
    Character *character;

    for (i = 0; i < ladder->count; i++) {
        if (get(&ladder->users[i], &character)) {
            Activity *activity = &character->activity;
            if (fn_80239250(activity)) {
                fn_801d7140(ladder, character, activity, i);
            } else {
                fn_801d72d0(ladder, character);
            }
        }
    }
    {
        u32 j;
        for (j = 0; j < ladder->count; j++) {
            LadderUser *user = &ladder->users[j];
            if (user->character->activity.id == 0x3b && user->other) {
                fn_801d729c(ladder, user->other, user->character, user->up != 0);
            }
        }
    }
}
