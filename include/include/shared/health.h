/* shared/health.h - health and fight record, embedded in Character at +0x310 (reset 8009f258, SetType 8009f4a0) */
#ifndef SHARED_HEALTH_H
#define SHARED_HEALTH_H
#include "include/shared/types.h"
struct BattleStats;
/* one of the eight places around a character: the attackers standing there, a list over group_next (800a2608, 800a13dc) */
typedef struct AttackGroup {
    struct Character *leader;       /* 0x00 first of the list */
    f32 weight;                     /* 0x04 -1 = none (8009f258, 800a1580) */
    f32 distance;                   /* 0x08 free distance in this direction, 4000000 = unlimited (800a1eec) */
    f32 time;                       /* 0x0c counts down (8009fc08) */
    u16 taken;                      /* 0x10 one bit for each slot 1..15 (800a13dc) */
    u8 count;                       /* 0x12 length of the list (800a2608) */
    Bits8 flags;                    /* 0x13 b0: slot 1 is taken by the leader (800a24f8) */
} AttackGroup;                      /* 0x14 bytes */
typedef struct Health {
    struct BattleStats *stats;      /* 0x000 record of the character type, table 803c2e54, 0x84 bytes each (mulli 8009f578) */
    struct Character *owner;        /* 0x004 */
    u16 char_type;                  /* 0x008 lhz 8009f574; 0x57 after a reset */
    s16 hp;                         /* 0x00a */
    s16 shield_strength;            /* 0x00c */
    u8 xe[2];
    f32 dist_sq;                    /* 0x010 squared distance to its own target (80129ac0) */
    f32 agression_dist;             /* 0x014 MIN_AGRESSION_DIST plus a random part (8009f4a0) */
    f32 impact_eta;                 /* 0x018 time to the latest announced blow (8012a564) */
    f32 block_held_time;            /* 0x01c time state30c.b3 has been set (8009fc08) */
    f32 attack_timer;               /* 0x020 compared with 0.1 * retaliate_level (8009fc08) */
    f32 time_since_clash;           /* 0x024 0 while the owner attacks or is attacked, state30c.b0 / b1 (8009fc08) */
    f32 muller_time;                /* 0x028 copied to muller_time_left by every hit (8009f650) */
    f32 muller_time_left;           /* 0x02c counts down (8009fc08) */
    s8 muller_count_a;              /* 0x030 consecutive hits; the counters are signed: extsb 8009fb90 */
    s8 muller_count_b;              /* 0x031 extsb 8009fd14 */
    s8 muller_count_c;              /* 0x032 extsb 8009f9bc */
    s8 hit_count;                   /* 0x033 raised by every hit (8009f708), compared with MAX_MULLER_COUNT (8012e49c) */
    s8 counterstrike_hits;          /* 0x034 compared with COUNTERSTRIKE_HIT_COUNT (8012f3d0) */
    u8 blocked_count;               /* 0x035 groups whose distance is no longer unlimited (800a1eec) */
    u8 near_count;                  /* 0x036 of these, within 1.5 (800a1eec) */
    u8 x37;
    int attack_state;               /* 0x038 2 / 3 during a weapon clash */
    int mode;                       /* 0x03c BattleMode: 2 / 3 invulnerable, 6 deadman, 7 survivor, 8 VIP */
    u8 retaliate_level;             /* 0x040 ATTACK_INTERVAL_TIME of the stats (8009f4a0) */
    u8 attack_selection_frames;     /* 0x041 ATTACK_SELECTION_NUM_FRAMES (8009f4a0) */
    Bits8 flags42;                  /* 0x042 b0 shield broken (800a0954) */
    s8 melee_limit;                 /* 0x043 how many may attack it hand to hand, from member_count (800a1650) */
    u8 next_group;                  /* 0x044 group checked in this frame (8009fc08) */
    s8 shooter_count;               /* 0x045 characters shooting at this one (8012bdcc; extsb 8012c0b0) */
    u8 x46[2];
    struct Character *melee[6];     /* 0x048 attackers in the six melee places (80140e48) */
    struct Character *last_hitter;  /* 0x060 (8004d500) */
    AttackGroup groups[8];          /* 0x064 */
    V4 last_pos;                    /* 0x104 position of the owner when a group was last blocked (800a1eec) */
    f32 block_time_left;            /* 0x114 counts down (8009fc08) */
    u8 token_count;                 /* 0x118 attackers entered in melee[] (80140e48) */
    u8 flagged_groups;              /* 0x119 groups with flags.b0 (800a24f8) */
    u8 x11a[2];
    unsigned int member_count;      /* 0x11c characters placed in the groups (800a13dc) */
    Bits8 flags120;                 /* 0x120 b0: attacker_num_sum >= IDEAL_MIN_ATTACKERS, b1: twice that (80125968) */
    u8 x121[3];
    unsigned int attacker_num_sum;  /* 0x124 sum of their EFFECTIVE_ATTACKER_NUM (80126404) */
    struct Character *rival;        /* 0x128 the farthest of them: 800a0130 picks him, 80125968 lets him go when a nearer one comes */
    /* its own place around the character it attacks */
    struct Character *group_next;   /* 0x12c (800a2608) */
    struct Character *group_prev;   /* 0x130 */
    u8 group;                       /* 0x134 8 = none (800a13dc, 800a1580) */
    u8 slot;                        /* 0x135 1..15, 0x10 = none */
    u8 x136[2];
    struct Character *group_owner;  /* 0x138 the character attacked (800a13dc) */
    Bits8 flags13c;                 /* 0x13c b0, b1 read by 800a13dc */
    u8 x13d[3];
} Health;                           /* 0x140 bytes */
#endif
