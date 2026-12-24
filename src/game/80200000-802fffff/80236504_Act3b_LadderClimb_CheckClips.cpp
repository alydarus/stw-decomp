/* 80236504 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Act3b_LadderClimb_CheckClips */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct A1 : Activity { char p10[0x3c - 0x10]; Bits8 f3c; A1(); };
extern "C" u8 Act3b_LadderClimb_HasClips(A1 *);
extern "C" int Act3b_LadderClimb_CheckClips(A1 *a) {
    a->f3c.b1 = Act3b_LadderClimb_HasClips(a) == 0;
    if (a->f3c.b1) {
        ((BF *)a)->f6 = 1;
        ((BF *)a)->f5 = 1;
        Character *o = a->owner;
        if (o->anim.clip_id < 0xe6 || o->anim.clip_id > 0xed) loop(o, 0xe6);
        return 0;
    }
    return 1;
}
