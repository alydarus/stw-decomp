/* 80233610 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Load__6ShrineFPUc */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
/* vtable 0x8033bfac */
struct Shrine {
    char p0[0x54];
    u16 left;
    u8 *Load(u8 *data);     /* +0x8c */
};
extern "C" {
u8 fn_80066434(Shrine *);       /* enabled? */
void fn_80066840(Shrine *);     /* adds it to the list of active ones */
void fn_802336ac(Shrine *);
}
u8 *Shrine::Load(u8 *data) {
    left = *data++;
    left |= (u16)(*data++ << 8);
    if (left == 0) fn_802336ac(this);
    else if (fn_80066434(this)) fn_80066840(this);
    return data;
}
