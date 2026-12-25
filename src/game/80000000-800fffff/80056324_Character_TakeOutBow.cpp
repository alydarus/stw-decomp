/* 80056324 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeOutBow */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
/* puts weapon 4 in hand and remembers the old one; 8005633c undoes it */
extern "C" void Character_TakeOutBow(Character *c) {
    c->progress->saved_weapon = c->weapon_kind;
    c->weapon_kind = 4;
}
