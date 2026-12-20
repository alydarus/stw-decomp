/* 800a1580 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a1580 */
//CPP
#include "match/ctx.h"

/* The address of the group is taken in two lines; in one line the instructions are the same, but the sum at
   0x800a15a4 to 0x800a15b4 comes in another order and other registers. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Fighter {
    char p0[0x444];
    u8 group;    /* 8: none */
    u8 place;    /* 1 to 16, 16: none */
    char p446[2];
    int x448;
};
extern "C" {
void fn_800a276c(struct Group *, int);    /* empty */
void fn_800a2548(struct Crowd *, s8 group);
void fn_800a2774(struct Group *, Fighter *);
void fn_800a1650(struct Crowd *);
}
struct Group {
    Fighter *leader;
    float x4;
    char p8[8];
    u16 taken;    /* a bit for every place */
    char p12[2];
    void Free(int place) { taken &= ~(u16)(1 << (place - 1)); }
};
struct Crowd {
    char p0[0x64];
    Group group[9];
    char p118[4];
    u32 count;
};
/* takes a fighter out of its group */
extern "C" void fn_800a1580(Crowd *crowd, Fighter *fighter) {
    int number = fighter->group;
    int place = fighter->place;
    fighter->place = 0;
    Group *all = crowd->group;
    Group *group = all + number;
    fn_800a276c(group, number);
    fighter->group = 8;
    fighter->x448 = 0;
    if (group->leader == fighter) {
        fn_800a2548(crowd, number);
        group->x4 = -1.0f;
    }
    fn_800a2774(group, fighter);
    if (crowd->count) crowd->count--;
    fn_800a1650(crowd);
    if (place < 16) group->Free(place);
}
