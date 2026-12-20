/* 80203140 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80203140 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct Character { char p0[0xe50]; int xe50; };
struct Bolt { char p0[0x4c]; int x4c; u8 flags; s8 bone, otherBone; };
struct Pattern { virtual void v08(); };
/* bolts between the bones of one character; the pattern at +0x32c of the plasma effect (0x802012ac passes its address) */
struct Pattern_32c : Pattern { Character *owner; u8 delay; };
extern "C" void fn_800e288c(int *);
extern "C" void fn_80203450(Pattern_32c *, s8 bone, s8 otherBone, Bolt *, u8 delay);
extern "C" void fn_80203140(Pattern_32c *p, Character *owner, u8 delay, Bolt *bolt) {
    p->owner = owner;
    p->delay = delay;
    fn_80203450(p, 12, 9, &bolt[0], p->delay);
    fn_80203450(p, 12, 15, &bolt[1], p->delay);
    fn_80203450(p, 9, 3, &bolt[2], p->delay);
    fn_80203450(p, 12, 6, &bolt[3], p->delay);
    fn_80203450(p, 9, 6, &bolt[4], p->delay);
    fn_80203450(p, 15, 4, &bolt[5], p->delay);
    fn_80203450(p, 3, 4, &bolt[6], p->delay);
    fn_80203450(p, 6, 4, &bolt[7], p->delay);
    fn_800e288c(&p->owner->xe50);
}
