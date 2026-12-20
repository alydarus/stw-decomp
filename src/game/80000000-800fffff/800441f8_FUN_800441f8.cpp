/* 800441f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800441f8 */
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
extern "C" void fn_8003c3d4(AnimPlayer *, Anim *);
extern "C" void fn_800441f8(Character *c, Anim **anims, int character) {
    c->weaponAnims = anims;
    fn_8003c3d4(&c->anim, c->weaponAnims[0]);
    c->character = character;
}
