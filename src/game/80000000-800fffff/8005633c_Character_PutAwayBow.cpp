/* 8005633c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_PutAwayBow */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Progress {
    char p0[0x30];
    int savedWeapon;
};
struct Character {
    char p0[0xbc];
    Progress *progress;
    char pc0[0x5f4 - 0xc0];
    int weapon;
};
/* undoes 80056324 */
extern "C" void Character_PutAwayBow(Character *c) {
    if (c->weapon == 4) c->weapon = c->progress->savedWeapon;
}
