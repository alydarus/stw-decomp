/* 800a2774 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Remove__5GroupFP7Fighter */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Fighter {
    char p0[0xc4];
    int type;
    char pc8[0x374];
    Fighter *next, *prev;
};
struct Group {    /* layout from 0x800a1580 */
    Fighter *leader;
    f32 x4;
    char p8[8];
    u16 taken;
    u8 count;
    Bits flags13;
    void Remove(Fighter *f);
};
void Group::Remove(Fighter *f) {
    if (f->type == 42) flags13.b6 = 0;
    if (f->next) f->next->prev = f->prev;
    if (f->prev) f->prev->next = f->next;
    else leader = f->next;
    if (count) count--;
}
