/* 801d72d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d72d0 */
//CPP
#include "match/ctx.h"


/* IsHit(): a getter of one status bit of the actor, the same kind as IsDead() (bit of 0x233 of the same class) in the exact
   80206594, which is 62 words instead of 63 without it. The DOL shows its effect here: the flag byte is loaded again
   (0x801d72e4, 0x801d72f0) with no store or call between; with the bit read in place there is one load (15 words against 16). */
struct Actor {
    char p0[0xc4];
    int kind;
    char pc8[0x56c - 0xc8];
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, hit : 1, handled : 1;
    int IsHit() const { return hit; }
};
extern "C" int fn_801d72d0(void *, Actor *o);
int fn_801d72d0(void *, Actor *o) {
    if (o->kind == 0) return 0;
    if (o->IsHit()) {
        o->handled = 1;
        return 1;
    }
    return 0;
}
