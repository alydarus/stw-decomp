/* 800441f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetWeaponAnims */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Anim;
extern "C" void ActorAnimView_StoreSkeleton(AnimPlayer *, Anim *);
extern "C" void Character_SetWeaponAnims(Character *c, Anim **anims, int character) {
    c->weapon_anims = (Skeleton **)anims;
    ActorAnimView_StoreSkeleton(&c->anim, ((Anim **)c->weapon_anims)[0]);
    c->char_type = character;
}
