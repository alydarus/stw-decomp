/* 80056118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80056118 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Anim;
struct Progress;
struct AnimPlayer { char p0[0x1c0 - 0xe0]; };
struct Character {
    char p0[0xbc];
    Progress *progress;
    char pc0[0xe0 - 0xc0];
    AnimPlayer anim;
    Anim **weaponAnims;     /* one set for each weapon */
    char p1c4[0x5f4 - 0x1c4];
    int weapon;
    int x5f8;
};
extern "C" void fn_8003c23c(AnimPlayer *, Anim *);
extern "C" u8 fn_80056a38(Progress *, int);
/* takes weapon 0 if 80056a38 allows it, else weapon 1; exact 80056090 does the same for a given weapon */
extern "C" void fn_80056118(Character *c) {
    if (fn_80056a38(c->progress, 0)) {
        fn_8003c23c(&c->anim, c->weaponAnims[0]);
        c->weapon = 0;
        c->x5f8 = 0;
    } else {
        fn_8003c23c(&c->anim, c->weaponAnims[1]);
        c->weapon = 1;
        c->x5f8 = 1;
    }
}
