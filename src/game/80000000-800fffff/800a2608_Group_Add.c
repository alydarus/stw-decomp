/* 800a2608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Group_Add; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a13dc passes the slot stored at Fighter +0x445. Group::Remove (800a2774) decrements count and clears flags13 for char_type 42. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct Fighter { char p[0xc4]; int char_type; char pc8[0x43c - 0xc8]; struct Fighter *next; struct Fighter *prev; char p444; u8 slot; } Fighter;
typedef struct Group { Fighter *leader; char p4[0xe]; u8 count; F8 flags13; } Group;
extern void fn_800a2770(Group *, Fighter *);
void Group_Add(Group *l, Fighter *e, u8 slot) {
    Fighter *prev = 0;
    int mode;
    l->count++;
    l->flags13.b = l->flags13.b | (e->char_type == 0x2a);
    if (slot == 1 || l->leader == 0) {
        mode = 0;
    } else if ((int)slot == 0x10) {
        Fighter *p = l->leader;
        while (p->next) p = p->next;
        prev = p;
        mode = 1;
    } else {
        Fighter *p = l->leader;
        Fighter *q = 0;
        while (p) {
            if (p->slot > slot) break;
            q = p;
            p = p->next;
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
        e->next = l->leader;
        e->prev = 0;
        if (l->leader) l->leader->prev = e;
        l->leader = e;
        break;
    case 1:
        prev->next = e;
        e->prev = prev;
        e->next = 0;
        break;
    case 2:
        e->next = prev->next;
        prev->next->prev = e;
        prev->next = e;
        e->prev = prev;
        break;
    case 3: break;
    }
    fn_800a2770(l, e);
}
