/* Tactics_Clear @ 8009f258  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* Xbox pair 0xa0be0, reset of the Health record (counters +0x30..+0x32 and flags +0x42 as in
   include/include/health_generated.h; called from 8009f200 and 8009f238): eight 0x14-byte slots from +0x64
   (+0 = 0, +4 = -1, +8 = 4000000, +0xc = 0, +0x10 = 0, +0x12 = 0, flag slot 0 of +0x13 off; same offsets on Xbox),
   then the late words, 800a1650 on the record (Xbox 0xa0860 with ecx = this; issue #14, the catalogue line says
   int r3), +0x43 = 3, flag slots 1/2 of +0x42 on and 0/3 off (Xbox and 0xf6, or 6), the floats +0x18 = -20,
   +0x28 = 0.75, +0x10 = 10000, six words from +0x48, +0x8 = 0x57, and the three-float vector at +0x104 (Xbox
   constructor 0x1ad160 run on +0x110; neither build writes the following word). Bit fields: rlwimi stores, slots
   counted from bit 7 here and from bit 0 on Xbox; fields are named by their GC mask. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct Bits8 {
    u8 m80 : 1;
    u8 m40 : 1;
    u8 m20 : 1;
    u8 m10 : 1;
    u8 m08 : 1;
    u8 m04 : 1;
    u8 m02 : 1;
    u8 m01 : 1;
};

struct Slot_8009f258 {
    s32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
    s16 x10;
    u8 x12;
    Bits8 f13;
};

struct Health_8009f258 {
    char pad0[8];
    s16 x8;
    char padA[0x10 - 0xa];
    f32 x10;
    char pad14[4];
    f32 x18, x1c, x20, x24, x28, x2c;
    u8 x30, x31, x32, x33, x34, x35, x36;
    char pad37[0x42 - 0x37];
    Bits8 f42;
    u8 x43, x44, x45;
    char pad46[2];
    s32 x48[6];
    s32 x60;
    Slot_8009f258 slot[8];
    V3 x104;
    char pad110[4];
    f32 x114;
    u8 x118, x119;
    char pad11a[2];
    s32 x11c;
    char pad120[4];
    s32 x124, x128, x12c, x130;
    u8 x134, x135;
    char pad136[2];
    s32 x138;
    Bits8 f13c;
};

extern "C" {
void SetLimit__5CrowdFv(Health_8009f258 *h);
void Tactics_Clear(Health_8009f258 *h);
}

void Tactics_Clear(Health_8009f258 *h) {
    for (s8 i = 0; i < 8; i++) {
        h->slot[i].x10 = 0;
        h->slot[i].x4 = -1.0f;
        h->slot[i].x0 = 0;
        h->slot[i].x12 = 0;
        h->slot[i].f13.m80 = 0;
        h->slot[i].xc = 0.0f;
        h->slot[i].x8 = 4000000.0f;
    }
    h->x12c = 0;
    h->x130 = 0;
    h->x11c = 0;
    h->x124 = 0;
    h->x118 = 0;
    h->x119 = 0;
    SetLimit__5CrowdFv(h);
    h->x43 = 3;
    h->f42.m40 = 1;
    h->f42.m20 = 1;
    h->f42.m80 = 0;
    h->f42.m10 = 0;
    h->x18 = -20.0f;
    h->x28 = 0.75f;
    h->x2c = 0.0f;
    h->x30 = 0;
    h->x31 = 0;
    h->x20 = 0.0f;
    h->x24 = 0.0f;
    h->x33 = 0;
    h->x34 = 0;
    h->x1c = 0.0f;
    for (int j = 0; j < 6; j++) {
        h->x48[j] = 0;
    }
    h->x138 = 0;
    h->x134 = 8;
    h->x135 = 0;
    h->f13c.m80 = 0;
    h->f13c.m40 = 0;
    h->f42.m08 = 0;
    h->x10 = 10000.0f;
    h->x44 = 0;
    h->x35 = 0;
    h->x36 = 0;
    h->x32 = 0;
    h->x60 = 0;
    h->x128 = 0;
    h->x8 = 0x57;
    h->x104 = V3(0.0f, 0.0f, 0.0f);
    h->x114 = 0.0f;
    h->x45 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Slot_8009f258, AT(Slot_8009f258, x0, Shared_AttackGroup, leader) && AT(Slot_8009f258, x4, Shared_AttackGroup, weight) && AT(Slot_8009f258, x8, Shared_AttackGroup, distance) &&
    AT(Slot_8009f258, xc, Shared_AttackGroup, time) && AT(Slot_8009f258, x10, Shared_AttackGroup, taken) && AT(Slot_8009f258, x12, Shared_AttackGroup, count) &&
    AT(Slot_8009f258, f13, Shared_AttackGroup, flags) && sizeof(Slot_8009f258) == sizeof(Shared_AttackGroup));
SAME_LAYOUT(Health_8009f258, AT(Health_8009f258, x8, Shared_Health, char_type) && AT(Health_8009f258, x10, Shared_Health, dist_sq) && AT(Health_8009f258, x18, Shared_Health, impact_eta) &&
    AT(Health_8009f258, x1c, Shared_Health, x1c) && AT(Health_8009f258, x20, Shared_Health, attack_timer) && AT(Health_8009f258, x24, Shared_Health, x24) &&
    AT(Health_8009f258, x28, Shared_Health, x28) && AT(Health_8009f258, x2c, Shared_Health, muller_time_left) && AT(Health_8009f258, x30, Shared_Health, muller_count_a) &&
    AT(Health_8009f258, x31, Shared_Health, muller_count_b) && AT(Health_8009f258, x32, Shared_Health, muller_count_c) && AT(Health_8009f258, x33, Shared_Health, hit_count) &&
    AT(Health_8009f258, x34, Shared_Health, counterstrike_hits) && AT(Health_8009f258, x35, Shared_Health, blocked_count) && AT(Health_8009f258, x36, Shared_Health, near_count) &&
    AT(Health_8009f258, f42, Shared_Health, flags42) && AT(Health_8009f258, x43, Shared_Health, melee_limit) && AT(Health_8009f258, x44, Shared_Health, next_group) &&
    AT(Health_8009f258, x45, Shared_Health, shooter_count) && AT(Health_8009f258, x48, Shared_Health, melee) && AT(Health_8009f258, x60, Shared_Health, last_hitter) &&
    AT(Health_8009f258, slot, Shared_Health, groups) && AT(Health_8009f258, x104, Shared_Health, last_pos) && AT(Health_8009f258, x114, Shared_Health, block_time_left) &&
    AT(Health_8009f258, x118, Shared_Health, token_count) && AT(Health_8009f258, x119, Shared_Health, flagged_groups) && AT(Health_8009f258, x11c, Shared_Health, member_count) &&
    AT(Health_8009f258, x124, Shared_Health, attacker_num_sum) && AT(Health_8009f258, x128, Shared_Health, rival) && AT(Health_8009f258, x12c, Shared_Health, group_next) &&
    AT(Health_8009f258, x130, Shared_Health, group_prev) && AT(Health_8009f258, x134, Shared_Health, group) && AT(Health_8009f258, x135, Shared_Health, slot) &&
    AT(Health_8009f258, x138, Shared_Health, group_owner) && AT(Health_8009f258, f13c, Shared_Health, flags13c) && sizeof(Health_8009f258) == sizeof(Shared_Health));
