/* PriestessModule_is_way_clear @ 801e6ba0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Clear-path test between two units (C, as the Xbox build 000c3240): fails when the other unit's sway (+0x328)
 * is within the self unit's tuning threshold of 1; otherwise projects every hostile unit from both units' nearby
 * lists (+0x570 / +0x580) into the self->other frame on the xz plane and fails when one stands ahead (z > -0.5)
 * and within the lateral reach (1, or 4 when wide). Hostility is the bit of the other side in the self side's
 * row of D_8038ca98.
 * The original calls cos and sin of the bearing and drops both results (0x801e6c40, 0x801e6c48).
 * Shape notes: the list element is read through an accessor with an unsigned index in both loops (a plain
 * `list[i]` with the int loop counter swaps r5/r6 and r6/r7 in the loops); the side is cast to u8 for the row
 * index (rlwinm with the 0x3fc mask); both projected vectors are 4-float locals (slots 0x10 and 0x20). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


typedef struct Pair_801e6ba0 {
    char p0[0x2c];
    Character *self;
    char p30[0x3c - 0x30];
    Character *other;
} Pair_801e6ba0;


extern u32 D_8038ca98[];
extern f32 fabsf_ptr(void *p);
extern double atan2(double y, double x);
extern double cos(double x);
extern double sin(double x);

static inline Character *nearbyAt(Character *u, u32 k)
{
    return u->nearby.items[k];
}

u8 PriestessModule_is_way_clear(Pair_801e6ba0 *pr, u8 wide)
{
    f32 lean;
    f32 dx;
    f32 dz;
    f32 len;
    f32 ang;
    f32 side_x;
    f32 fwd;
    f32 reach;
    int i;
    int j;

    lean = 1.0f - pr->other->health.impact_eta;
    if (fabsf_ptr(&lean) < pr->self->health.stats->min_impact_time_diff)
        return 0;

    dz = pr->other->pos.z - pr->self->pos.z;
    dx = pr->other->pos.x - pr->self->pos.x;
    ang = atan2(dx, dz);
    cos(ang);
    sin(ang);
    len = My_sqrtf(dx * dx + dz * dz);
    fwd = dz / len;
    dx /= len;
    reach = 1.0f;
    if (wide)
        reach = 4.0f;
    side_x = -dx;

    for (i = 0; i < pr->self->nearby_count; i++) {
        Character *u = nearbyAt(pr->self, i);
        if (((1 << u->alliance_group) & D_8038ca98[(u8)pr->self->alliance_group]) == 0) {
            V4 rel;
            f32 rz = u->pos.z - pr->self->pos.z;
            f32 rx = u->pos.x - pr->self->pos.x;
            rel.x = rx * fwd + rz * dx;
            rel.y = 0.0f;
            rel.z = rx * side_x + rz * fwd;
            if (rel.z > -0.5f && fabsf_ptr(&rel) < reach)
                return 0;
        }
    }

    for (j = 0; j < pr->other->nearby_count; j++) {
        Character *me = pr->self;
        Character *u = nearbyAt(pr->other, j);
        if (u != me && ((1 << u->alliance_group) & D_8038ca98[(u8)me->alliance_group]) == 0) {
            V4 v;
            f32 rz = u->pos.z - me->pos.z;
            f32 rx = u->pos.x - me->pos.x;
            v.x = rx * fwd + rz * dx;
            v.y = 0.0f;
            v.z = rx * side_x + rz * fwd;
            if (v.z > -0.5f && fabsf_ptr(&v) < reach)
                return 0;
        }
    }
    return 1;
}
