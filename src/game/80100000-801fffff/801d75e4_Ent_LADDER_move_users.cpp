/* 801d75e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_move_users */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct LadderUser { Character *character; int x4; Bits flags; };    /* constructor 0x801d80d4 */
struct UserList { LadderUser *data; u32 size; u32 count; };
struct Ladder {
    char p0[0xa4];
    UserList users;
    char *text;
    Bits flagsb4;
};
extern "C" u8 Ent_LADDER_move_user(Ladder *, Character *);    /* did it leave the list */
extern "C" void Ent_LADDER_move_users(Ladder *l) {
    u32 i = 0;
    while (i < l->users.count) {
        if (!Ent_LADDER_move_user(l, l->users.data[i].character)) i++;
    }
}
