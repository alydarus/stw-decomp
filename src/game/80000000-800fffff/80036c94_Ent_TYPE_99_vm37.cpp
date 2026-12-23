/* 80036c94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80036c94 */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Character {
    char p0[0x2d8 - 0x0];
    int walk_activity;
    int walk_state;
};
/* vtable 8031269c */
struct Order_8031269c {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x58 - 0x24];
    void *user;
    u8 slot;
};
static inline void SetIdle(Character *c) {
    c->walk_activity = 211;
    c->walk_state = 0;
}
extern "C" void fn_8022f274(void *, int);
extern "C" void fn_80036c94(Order_8031269c *o) {
    if (o->slot) {
        fn_8022f274(o->user, o->slot);
        if (o->owner) SetIdle(o->owner);
        o->slot = 0;
    }
}
