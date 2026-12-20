/* 80036d74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80036d74 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
/* vtable 8031269c */
struct Order_8031269c {
    char p0[0x58 - 0x0];
    void *user;
    u8 x5c;
};
extern "C" void fn_8022f274(void *, int);
extern "C" void fn_80036d74(Order_8031269c *o) {
    if (o->x5c) {
        fn_8022f274(o->user, o->x5c);
        o->x5c = 0;
    }
}
