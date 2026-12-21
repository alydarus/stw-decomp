/* ctor_gen_8014f1a8 @ 8014f1a8  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014ee18 installs vtable 80323a88 at +0xc. 8014f04c identifies the same Activity
   with its owner at +4 and base destructor 80022bbc. Character flags follow character_generated.h. */
#include "match/ctx.h"

typedef struct Bits {
    u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1;
} Bits;

typedef struct Character {
    char p0[0x233];
    Bits flags233;
    char p234[2];
    Bits flags236;
} Character;

typedef struct Activity {
    Bits flags;
    char p1[3];
    Character *owner;
    int id;
    void *vtbl;
} Activity;

extern char D_80323A88[];
void fn_80022bbc(Activity *, int);

Activity *fn_8014f1a8(Activity *activity)
{
    if (activity) {
        Character *owner;
        activity->vtbl = D_80323A88;
        activity->owner->flags236.b5 = 0;
        owner = activity->owner;
        owner->flags233.b6 = 1;
        owner->flags233.b7 = 0;
        activity->flags.b2 = 1;
        activity->flags.b1 = 1;
        fn_80022bbc(activity, 0);
    }
    return activity;
}
