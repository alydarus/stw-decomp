/* 801d6bd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_keep_spacing; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801d75e4 walks the 12-byte ladder users at +0xa4. GC 801d71ac sets the second
 * character and flag passed to 801d729c as 'up' by 801d7034. GC 801d67f8 sets the used bit.
 * Character +0x232 indexes D_8038ca98 (character_generated.h). Both calls are tested as bytes.
 * GC 801d6c88 shifts by the alliance group without a range check (22 groups, character_generated.h). */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x232];
    u8 alliance_group;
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

extern u32 D_8038ca98[];
extern u8 Ent_LADDER_check_spacing(Ladder *, Character *, Character *);
extern u8 Ent_LADDER_check_attack_pair(Ladder *, Character *, Character *);

static inline u32 alliance_mask(u32 *table, int group)
{
    return table[(u8)group];
}

void Ent_LADDER_keep_spacing(Ladder *ladder)
{
    u32 i;
    u8 restart;
    Character *a;
    u32 j;
    Character *b;
    u32 *alliances;
    u8 group;

    if (ladder->count > 1) {
        i = 0;
        while (i < ladder->count - 1) {
            if (!get(&ladder->users[i], &a)) {
                i++;
                continue;
            }
            group = a->alliance_group;
            alliances = D_8038ca98;
            restart = 0;
            for (j = i + 1; j < ladder->count; j++) {
                if (get(&ladder->users[j], &b)) {
                    if ((1 << b->alliance_group) & alliance_mask(alliances, group)) {
                        restart = Ent_LADDER_check_spacing(ladder, a, b);
                    } else {
                        restart = Ent_LADDER_check_attack_pair(ladder, a, b);
                    }
                    if (restart) {
                        i = 0;
                        break;
                    }
                }
            }
            if (!restart) {
                i++;
            }
        }
    }
}
