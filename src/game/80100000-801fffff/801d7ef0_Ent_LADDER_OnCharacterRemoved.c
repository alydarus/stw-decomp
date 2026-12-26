/* Ent_LADDER_OnCharacterRemoved @ 801d7ef0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 41 to 8026b290, which builds this class (vtable 80330f20);
   8006901c holds "ET_LADDER" for the same number, and so does the Xbox build.
   vm68: slot +0x110 of that vtable. users: the array at +0xa4 whose 12-byte entries hold a Character (801d5bac, 801d80d4). */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    void *data;
    u32 capacity;
    u32 count;
} LadderUsers;
typedef struct {
    char p0[0xa4];
    LadderUsers users;
} Ent_LADDER;

extern void LadderUserArray_Remove(LadderUsers *users, Character *character);

void OnCharacterRemoved__10Ent_LADDERFi(Ent_LADDER *ladder, Character *character) {
    LadderUserArray_Remove(&ladder->users, character);
}
