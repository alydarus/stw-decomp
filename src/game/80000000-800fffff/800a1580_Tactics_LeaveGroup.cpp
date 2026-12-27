/* 800a1580 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_LeaveGroup; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a159c..15b4 uses the group byte directly. GC 800a1618..1628 only tests place < 16 before shifting by place - 1, so a zero place would give a negative shift. */
/* GC 800a13dc copies the manager owner to Fighter +0x448 on joining a group. GC 800a1580 clears it on removal. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* The address of the group is taken in two lines; in one line the instructions are the same, but the sum at
   0x800a15a4 to 0x800a15b4 comes in another order and other registers. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" {
void Group_OnMemberLeft_stub(struct Group *, int);    /* empty */
void Tactics_UnflagGroup(struct Crowd *, s8 group);
void Remove__5GroupFP9Character(struct Group *, Character *);
void SetLimit__5CrowdFv(struct Crowd *);
}
struct Group {
    Character *leader;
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
extern "C" void Tactics_LeaveGroup(Crowd *crowd, Character *fighter) {
    int number = fighter->health.group;
    int place = fighter->health.slot;
    fighter->health.slot = 0;
    Group *all = crowd->group;
    Group *group = all + number;
    Group_OnMemberLeft_stub(group, number);
    fighter->health.group = 8;
    fighter->health.group_owner = 0;
    if (group->leader == fighter) {
        Tactics_UnflagGroup(crowd, number);
        group->x4 = -1.0f;
    }
    Remove__5GroupFP9Character(group, fighter);
    if (crowd->count) crowd->count--;
    SetLimit__5CrowdFv(crowd);
    if (place < 16) group->Free(place);
}
