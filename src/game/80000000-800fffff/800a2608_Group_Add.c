/* 800a2608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Group_Add; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a13dc passes the slot stored at Fighter +0x445. Group::Remove (800a2774) decrements count and clears flags13 for char_type 42. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Group { Character *leader; char p4[0xe]; u8 count; Bits8 flags13; } Group;
extern void Group_OnMemberAdded_stub(Group *, Character *);
void Group_Add(Group *l, Character *e, u8 slot) {
    Character *prev = 0;
    int mode;
    l->count++;
    l->flags13.b1 = l->flags13.b1 | (e->char_type == 0x2a);
    if (slot == 1 || l->leader == 0) {
        mode = 0;
    } else if ((int)slot == 0x10) {
        Character *p = l->leader;
        while (p->health.group_next) p = p->health.group_next;
        prev = p;
        mode = 1;
    } else {
        Character *p = l->leader;
        Character *q = 0;
        while (p) {
            if (p->health.slot > slot) break;
            q = p;
            p = p->health.group_next;
        }
        if (q == 0) {
            mode = 0;
        } else {
            prev = q;
            if (p == 0) mode = 1;
            else mode = 2;
        }
    }
    switch (mode) {
    case 0:
        e->health.group_next = l->leader;
        e->health.group_prev = 0;
        if (l->leader) l->leader->health.group_prev = e;
        l->leader = e;
        break;
    case 1:
        prev->health.group_next = e;
        e->health.group_prev = prev;
        e->health.group_next = 0;
        break;
    case 2:
        e->health.group_next = prev->health.group_next;
        prev->health.group_next->health.group_prev = e;
        prev->health.group_next = e;
        e->health.group_prev = prev;
        break;
    case 3: break;
    }
    Group_OnMemberAdded_stub(l, e);
}
