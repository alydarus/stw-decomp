/* 800441f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetWeaponAnims */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Anim;
struct AnimPlayer { char p0[0x1c0 - 0xe0]; };
struct Character {
    char p0[0xc4];
    int character;
    char pc8[0xe0 - 0xc8];
    AnimPlayer anim;
    Anim **weaponAnims;     /* one set for each weapon, see exact 80056090 */
};
extern "C" void ActorAnimView_StoreSkeleton(AnimPlayer *, Anim *);
extern "C" void Character_SetWeaponAnims(Character *c, Anim **anims, int character) {
    c->weaponAnims = anims;
    ActorAnimView_StoreSkeleton(&c->anim, c->weaponAnims[0]);
    c->character = character;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(AnimPlayer, sizeof(AnimPlayer) == sizeof(Shared_AnimPlayer));
SAME_LAYOUT(Character, AT(Character, character, Shared_Character, char_type) && AT(Character, anim, Shared_Character, anim) && AT(Character, weaponAnims, Shared_Character, weapon_anims));
