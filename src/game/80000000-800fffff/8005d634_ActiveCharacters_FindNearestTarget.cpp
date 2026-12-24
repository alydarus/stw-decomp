/* ActiveCharacters_FindNearestTarget @ 8005d634  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; starting draft: upstream context best clean draft, 95.9); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Find the pivot first. Search both remaining ranges, applying the vertical weight and the optional predicate before replacing the best candidate.
   sorted, count: 8005d1b8 sorts this list and 8005af3c sets the count. pos, combat_mgr: character_generated.h.
   navigator: +0x104 of the AI manager in w6_types.h. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct L_8005d634 { Character **sorted; char p4[0xc]; u32 count; };
extern "C" {
extern f32 sda2_m7310;
extern f32 sda2_m730c;
extern f32 sda2_m7308;
u8 TargetModule_can_switch_to(void *, Character *);
}

static inline f32 inl_8005d634_b(Character *a, Character *b) {
    f32 dy = a->pos.y - b->pos.y;
    f32 dy2 = dy * dy;
    if (dy2 > sda2_m730c) {
        f32 dx = a->pos.x - b->pos.x;
        f32 x2 = dx * dx;
        dy = dy * sda2_m7308;
        f32 dz = a->pos.z - b->pos.z;
        f32 z2 = dz * dz;
        return dy * dy + (x2 + z2);
    } else {
        f32 dx = a->pos.x - b->pos.x;
        f32 dz = a->pos.z - b->pos.z;
        f32 x2 = dx * dx;
        f32 z2 = dz * dz;
        return dy2 + (x2 + z2);
    }
}

static inline void inl_8005d634_a(const L_8005d634 *l, Character *me, u32 &i) {
    u32 n;
    Character **a;
    n = l->count;
    a = l->sorted;
    for (i = 0; i < n; i++) {
        if (me == a[i]) break;
    }
}

extern "C" Character *ActiveCharacters_FindNearestTarget(L_8005d634 *l, Character *me) {
    Character **arr;
    u32 n;
    u32 i;
    Character *bo;
    f32 best;
    Character *e;
    u32 j;
    int k;
    inl_8005d634_a(l, me, i);
    best = sda2_m7310;
    arr = l->sorted;
    n = l->count;
    bo = 0;
    for (j = i + 1; j < n; j++) {
        e = arr[j];
        if (!e->flags233.b2) {
            f32 d = inl_8005d634_b(me, e);
            if (!(best <= d)) {
                if (!me->combat_mgr || TargetModule_can_switch_to(me->combat_mgr->navigator, e)) {
                    best = d;
                    bo = e;
                }
            }
        }
    }
    arr = l->sorted;
    for (k = i - 1; k > -1; k--) {
        e = arr[k];
        if (!e->flags233.b2) {
            f32 d = inl_8005d634_b(me, e);
            if (!(best <= d)) {
                if (!me->combat_mgr || TargetModule_can_switch_to(me->combat_mgr->navigator, e)) {
                    best = d;
                    bo = e;
                }
            }
        }
    }
    return bo;
}
