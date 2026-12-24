/* 800495f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetHeldMissile */
//CPP
#include "match/ctx.h"

/* class and field names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef signed char s8;
/* joints: how many; slot: joint for each body part, 0x23 of them (as in 0x80048334, 0x800251a0) */
struct Skeleton { char p0[4]; int joints; char p8[0x624 - 8]; u8 slot[0x24]; };
struct Character {
    char p0[0x188];
    Skeleton *skeleton;
    char p18c[0x5cc - 0x18c];
    int x5cc;
};
struct Effects { int x0; };
struct Game { char p0[0xf4]; Effects xf4; };
extern Game *sda_m69c0;
extern "C" int fn_8020f344(Effects *, Character *, int joint); /* stores the whole word: 0x8020f3ac */
/* number of the joint that carries body part id */
static inline s8 JointOf(Character *c, int id) {
    u8 slot;
    if (c->skeleton == 0) {
        slot = 0;
    } else {
        slot = id;
        if (id < 0x23) slot = c->skeleton->slot[id];
        if (slot >= c->skeleton->joints) slot = c->skeleton->slot[0];
    }
    return slot;
}
extern "C" int Character_SetHeldMissile(Character *c, int kind) {
    c->x5cc = kind;
    if (kind == 32) return fn_8020f344(&sda_m69c0->xf4, c, JointOf(c, 9));
    return -1;
}
