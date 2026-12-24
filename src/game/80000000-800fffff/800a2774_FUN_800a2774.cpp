/* 800a2774 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Remove__5GroupFP9Character */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Group {    /* layout from 0x800a1580 */
    Character *leader;
    f32 x4;
    char p8[8];
    u16 taken;
    u8 count;
    Bits8 flags13;
    void Remove(Character *f);
};
void Group::Remove(Character *f) {
    if (f->char_type == 42) flags13.b1 = 0;
    if (f->health.group_next) f->health.group_next->health.group_prev = f->health.group_prev;
    if (f->health.group_prev) f->health.group_prev->health.group_next = f->health.group_next;
    else leader = f->health.group_next;
    if (count) count--;
}
