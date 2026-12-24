/* 800495f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetHeldMissile */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class and field names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef signed char s8;
/* joints: how many; slot: joint for each body part, 0x23 of them (as in 0x80048334, 0x800251a0) */
struct Skeleton { char p0[4]; int joints; char p8[0x624 - 8]; u8 slot[0x24]; };
struct Effects { int x0; };
struct Game { char p0[0xf4]; Effects fireballing; };
extern Game *sda_m69c0;
extern "C" int CharactersFireballing_StartOnBone(Effects *, Character *, int joint); /* stores the whole word: 0x8020f3ac */
/* number of the joint that carries body part id */
static inline s8 JointOf(Character *c, int id) {
    u8 slot;
    if (c->anim.skeleton == 0) {
        slot = 0;
    } else {
        slot = id;
        if (id < 0x23) slot = c->anim.skeleton->slot[id];
        if (slot >= c->anim.skeleton->joints) slot = c->anim.skeleton->slot[0];
    }
    return slot;
}
extern "C" int Character_SetHeldMissile(Character *c, int kind) {
    c->loaded = kind;
    if (kind == 32) return CharactersFireballing_StartOnBone(&sda_m69c0->fireballing, c, JointOf(c, 9));
    return -1;
}
