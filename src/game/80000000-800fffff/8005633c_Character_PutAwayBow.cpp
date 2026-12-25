/* 8005633c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_PutAwayBow */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
/* undoes 80056324 */
extern "C" void Character_PutAwayBow(Character *c) {
    if (c->weapon_kind == 4) c->weapon_kind = c->progress->saved_weapon;
}
