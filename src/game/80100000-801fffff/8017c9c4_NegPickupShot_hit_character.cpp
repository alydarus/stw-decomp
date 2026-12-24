/* 8017c9c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NegPickupShot_hit_character */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Shot {    /* 0x4c bytes; moved by 0x8017ba2c */
    Vec4 pos;
    f32 speed[3];
    char p1c[8];
    struct Character *target;
    f32 age, x2c;
    u8 ready : 1, flying : 1, x30c : 1, x30d : 1, x30e : 4;
    int x34;
    int effect;    /* number of its effect, or -1 */
    char p3c[0x10];
};
extern "C" {
void Character_TakeArrowHit(struct Character *, void *, Shot *, int, int);    /* hits a character */
void NegPickupShot_Stop(Shot *);                                      /* ends the shot */
}
extern "C" void NegPickupShot_hit_character(Shot *s, void *a, struct Character *who) {
    Character_TakeArrowHit(who, a, s, 20, 0);
    NegPickupShot_Stop(s);
}
