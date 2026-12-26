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
    s32 leader;
    f32 weight;
    f32 distance;
    f32 time;
    s16 taken;
    u8 count;
    Bits8 f13;
};

struct Health_8009f258 {
    char pad0[8];
    s16 char_type;
    char padA[0x10 - 0xa];
    f32 dist_sq;
    char pad14[4];
    f32 impact_eta, block_held_time, attack_timer, time_since_clash, muller_time, muller_time_left;
    u8 muller_count_a, muller_count_b, muller_count_c, hit_count, counterstrike_hits, blocked_count, near_count;
    char pad37[0x42 - 0x37];
    Bits8 f42;
    u8 melee_limit, next_group, shooter_count;
    char pad46[2];
    s32 melee[6];
    s32 last_hitter;
    Slot_8009f258 slot[8];
    V3 last_pos;
    char pad110[4];
    f32 block_time_left;
    u8 token_count, flagged_groups;
    char pad11a[2];
    s32 member_count;
    char pad120[4];
    s32 attacker_num_sum, farthest_attacker, group_next, group_prev;
    u8 group, slot_index;
    char pad136[2];
    s32 group_owner;
    Bits8 f13c;
};

extern "C" {
void SetLimit__5CrowdFv(Health_8009f258 *h);
void Tactics_Clear(Health_8009f258 *h);
}

void Tactics_Clear(Health_8009f258 *h) {
    for (s8 i = 0; i < 8; i++) {
        h->slot[i].taken = 0;
        h->slot[i].weight = -1.0f;
        h->slot[i].leader = 0;
        h->slot[i].count = 0;
        h->slot[i].f13.m80 = 0;
        h->slot[i].time = 0.0f;
        h->slot[i].distance = 4000000.0f;
    }
    h->group_next = 0;
    h->group_prev = 0;
    h->member_count = 0;
    h->attacker_num_sum = 0;
    h->token_count = 0;
    h->flagged_groups = 0;
    SetLimit__5CrowdFv(h);
    h->melee_limit = 3;
    h->f42.m40 = 1;
    h->f42.m20 = 1;
    h->f42.m80 = 0;
    h->f42.m10 = 0;
    h->impact_eta = -20.0f;
    h->muller_time = 0.75f;
    h->muller_time_left = 0.0f;
    h->muller_count_a = 0;
    h->muller_count_b = 0;
    h->attack_timer = 0.0f;
    h->time_since_clash = 0.0f;
    h->hit_count = 0;
    h->counterstrike_hits = 0;
    h->block_held_time = 0.0f;
    for (int j = 0; j < 6; j++) {
        h->melee[j] = 0;
    }
    h->group_owner = 0;
    h->group = 8;
    h->slot_index = 0;
    h->f13c.m80 = 0;
    h->f13c.m40 = 0;
    h->f42.m08 = 0;
    h->dist_sq = 10000.0f;
    h->next_group = 0;
    h->blocked_count = 0;
    h->near_count = 0;
    h->muller_count_c = 0;
    h->last_hitter = 0;
    h->farthest_attacker = 0;
    h->char_type = 0x57;
    h->last_pos = V3(0.0f, 0.0f, 0.0f);
    h->block_time_left = 0.0f;
    h->shooter_count = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Slot_8009f258, AT(Slot_8009f258, leader, Shared_AttackGroup, leader) && AT(Slot_8009f258, weight, Shared_AttackGroup, weight) && AT(Slot_8009f258, distance, Shared_AttackGroup, distance) &&
    AT(Slot_8009f258, time, Shared_AttackGroup, time) && AT(Slot_8009f258, taken, Shared_AttackGroup, taken) && AT(Slot_8009f258, count, Shared_AttackGroup, count) &&
    AT(Slot_8009f258, f13, Shared_AttackGroup, flags) && sizeof(Slot_8009f258) == sizeof(Shared_AttackGroup));
SAME_LAYOUT(Health_8009f258, AT(Health_8009f258, char_type, Shared_Health, char_type) && AT(Health_8009f258, dist_sq, Shared_Health, dist_sq) && AT(Health_8009f258, impact_eta, Shared_Health, impact_eta) &&
    AT(Health_8009f258, block_held_time, Shared_Health, block_held_time) && AT(Health_8009f258, attack_timer, Shared_Health, attack_timer) && AT(Health_8009f258, time_since_clash, Shared_Health, time_since_clash) &&
    AT(Health_8009f258, muller_time, Shared_Health, muller_time) && AT(Health_8009f258, muller_time_left, Shared_Health, muller_time_left) && AT(Health_8009f258, muller_count_a, Shared_Health, muller_count_a) &&
    AT(Health_8009f258, muller_count_b, Shared_Health, muller_count_b) && AT(Health_8009f258, muller_count_c, Shared_Health, muller_count_c) && AT(Health_8009f258, hit_count, Shared_Health, hit_count) &&
    AT(Health_8009f258, counterstrike_hits, Shared_Health, counterstrike_hits) && AT(Health_8009f258, blocked_count, Shared_Health, blocked_count) && AT(Health_8009f258, near_count, Shared_Health, near_count) &&
    AT(Health_8009f258, f42, Shared_Health, flags42) && AT(Health_8009f258, melee_limit, Shared_Health, melee_limit) && AT(Health_8009f258, next_group, Shared_Health, next_group) &&
    AT(Health_8009f258, shooter_count, Shared_Health, shooter_count) && AT(Health_8009f258, melee, Shared_Health, melee) && AT(Health_8009f258, last_hitter, Shared_Health, last_hitter) &&
    AT(Health_8009f258, slot, Shared_Health, groups) && AT(Health_8009f258, last_pos, Shared_Health, last_pos) && AT(Health_8009f258, block_time_left, Shared_Health, block_time_left) &&
    AT(Health_8009f258, token_count, Shared_Health, token_count) && AT(Health_8009f258, flagged_groups, Shared_Health, flagged_groups) && AT(Health_8009f258, member_count, Shared_Health, member_count) &&
    AT(Health_8009f258, attacker_num_sum, Shared_Health, attacker_num_sum) && AT(Health_8009f258, farthest_attacker, Shared_Health, farthest_attacker) && AT(Health_8009f258, group_next, Shared_Health, group_next) &&
    AT(Health_8009f258, group_prev, Shared_Health, group_prev) && AT(Health_8009f258, group, Shared_Health, group) && AT(Health_8009f258, slot_index, Shared_Health, slot) &&
    AT(Health_8009f258, group_owner, Shared_Health, group_owner) && AT(Health_8009f258, f13c, Shared_Health, flags13c) && sizeof(Health_8009f258) == sizeof(Shared_Health));
