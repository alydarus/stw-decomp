/* Ent_ACT_GUARD_OnLeave @ 801d8bb8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_GUARD_OnLeave; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Order slots +0x124 and +0x128 follow include/include/entity_iface_803145bc.h (switch at 80046a14).
   The last call passes the area in r3 to 800668a0, which reads its active byte at +0x1c.
   Class: the loader switch of 80067ad0 sends entity type 71 to 8026c3f4, which builds this class (vtable 80331058);
   8006901c holds "ET_ACT_GUARD" for the same number, and so does the Xbox build.
   vm74: slot +0x128 of that vtable.
   area_id / area: 801d8478 looks +0x70 up; it is a target acquire area (801d8500 and 801d8bb8 use its character list at +0x44
   and its formation area at +0x8c). owner: order +0x20.
   Character: +0x2d8 / +0x2dc the walk step of 800edea0 (activity it last saw, state), +0x450 path (8008ad54 is Path::SetActive), +0x548 combat manager. */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x74]; struct F8 x74; } P;
typedef struct { char p[0x104]; P *x104; } S;
typedef struct { char p[0x450]; char path[0x4c6 - 0x450]; struct F8 x4c6; struct F8 x4c7; char p4c8[0x4e0 - 0x4c8]; int x4e0; char p4e4[0x4fa - 0x4e4]; u8 x4fa; u8 x4fb; char p4fc[0x548 - 0x4fc]; S *combat_mgr; } Character;
typedef struct { char p0[0x20]; char orbit[4]; } Ent_FORMATION_AREA;
typedef struct { char p[0x44]; char characters[0x4c - 0x44]; unsigned character_count; char p50[0x8c - 0x50]; Ent_FORMATION_AREA *formation_area; } Ent_TARGET_ACQUIRE_AREA;
typedef struct { char p[0x20]; Character *owner; char p24[0x74 - 0x24]; Ent_TARGET_ACQUIRE_AREA *area; } Ent_ACT_GUARD;
extern char D_8038f4f4[];
extern int CharacterList_Remove(void *, Character *);
extern void Formation_remove_member(void *, Character *);
extern void CombatManager_SetTarget(S *, int, int, int);
extern void PathSlots_Release(char *, void *);
extern void SetActive__4PathFb(void *, int);
extern void Entity_remove_from_update_list(Ent_TARGET_ACQUIRE_AREA *);
static inline void flag(Ent_ACT_GUARD *order, Character *q, int on, int off, int a, int b, int c) {
    P *p = q->combat_mgr->x104;
    p->x74.a1 = on;
    p->x74.a2 = off;
    CombatManager_SetTarget(order->owner->combat_mgr, a, b, c);
}
void Ent_ACT_GUARD_OnLeave(Ent_ACT_GUARD *order) {
    Character *q;
    CharacterList_Remove(order->area->characters, order->owner);
    Formation_remove_member(order->area->formation_area->orbit, order->owner);
    flag(order, order->owner, 1, 0, 0, 1, 0);
    q = order->owner;
    PathSlots_Release(D_8038f4f4, q->path);
    q->x4fb = 0;
    q->x4fa = 0;
    SetActive__4PathFb(q->path, 0);
    q->x4c6.a3 = 0;
    q->x4c6.a6 = 0;
    q->x4c6.a5 = 1;
    q->x4c7.a0 = 0;
    q->x4c6.a7 = 1;
    q->x4c7.a1 = 0;
    q->x4e0 = 0;
    if (order->area->character_count == 0) Entity_remove_from_update_list(order->area);
}
