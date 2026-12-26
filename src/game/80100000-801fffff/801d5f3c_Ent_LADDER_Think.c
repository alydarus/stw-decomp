/* Ent_LADDER_Think @ 801d5f3c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 41 to 8026b290, which builds this class (vtable 80330f20);
   8006901c holds "ET_LADDER" for the same number, and so does the Xbox build.
   vm72: slot +0x120 of that vtable. users: the array at +0xa4 whose 12-byte entries hold a Character (801d5bac, 801d80d4). */
#include "match/ctx.h"

typedef struct {
    void *data;
    u32 capacity;
    u32 count;
} LadderUsers;
typedef struct {
    char p0[0xa4];
    LadderUsers users;
} Ent_LADDER;

extern void Ent_LADDER_update_users(Ent_LADDER *ladder);
extern void Entity_remove_from_update_list(Ent_LADDER *ladder);

void Think__10Ent_LADDERFv(Ent_LADDER *ladder) {
    Ent_LADDER_update_users(ladder);
    if (ladder->users.count == 0) {
        Entity_remove_from_update_list(ladder);
    }
}
