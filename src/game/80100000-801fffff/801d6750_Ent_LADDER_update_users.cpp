/* 801d6750 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_update_users */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character { char p0[0x56c]; Bits flags56c; };
struct LadderUser { Character *character; int x4; Bits flags; };    /* constructor 0x801d80d4 */
struct UserList { LadderUser *data; u32 size; u32 count; };
struct Ladder {
    char p0[0xa4];
    UserList users;
    int xb0;
    Bits flagsb4;
};
extern Character *sda_m7708;    /* the player */
extern "C" void Ent_LADDER_resolve_conflicts(Ladder *);
extern "C" void Ent_LADDER_update_combat(Ladder *);
extern "C" void Ent_LADDER_find_nearest_side(Ladder *);
extern "C" void Ent_LADDER_move_users(Ladder *);
extern "C" void Ent_LADDER_update_users(Ladder *l) {
    if (l->users.count) {
        Ent_LADDER_resolve_conflicts(l);
        if (l->flagsb4.b7 && sda_m7708->flags56c.b6) Ent_LADDER_find_nearest_side(l);
        Ent_LADDER_update_combat(l);
        Ent_LADDER_move_users(l);
    }
}
