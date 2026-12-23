/* ai_character.h - the part of a Character that the AI modules (801254a0 .. 80145xxx) read, for C and C++ files.
 * Names and offsets from include/include/character_generated.h, health_generated.h and battlestats_generated.h
 * (embedded Health at +0x310 whose first word is the BattleStats record). Offsets without a name keep them. */
#ifndef MATCH_AI_CHARACTER_H
#define MATCH_AI_CHARACTER_H

typedef struct AIBits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } AIBits;

typedef struct AIBattleStats {
    f32 outer_melee_dist;               /* 0x00 OUTER_MELEE_DIST */
    u8 x4[0x18 - 0x4];
    f32 min_impact_time_diff;           /* 0x18 MIN_IMPACT_TIME_DIFF */
    u8 x1c[0x52 - 0x1c];
    s16 max_health;                     /* 0x52 MAX_HEALTH */
    u8 x54[0x5c - 0x54];
    s8 mullered_block_count;            /* 0x5c MULLERED_BLOCK_COUNT */
    u8 x5d[3];
    u8 block_skill;                     /* 0x60 BLOCK_SKILL */
    s8 totally_mullered_block_count;    /* 0x61 TOTALLY_MULLERED_BLOCK_COUNT */
    s8 block_up_time;                   /* 0x62 BLOCK_UP_TIME */
    u8 x63[0x77 - 0x63];
    u8 flags_77;                        /* 0x77 bit-field byte */
    u8 flags_78;                        /* 0x78 bit-field byte */
    AIBits flags_79;                    /* 0x79 bit-field byte */
    u8 x7a[2];
    f32 character_scale;                /* 0x7c CHARACTER_SCALE (names from battlestats_generated.h) */
    u16 keyword_count;                  /* 0x80 */
    u8 flags_82;                        /* 0x82 0x40 SHIELD_REMOVED, 0x80 CHARACTER_SCALE given */
    u8 x83[0x98 - 0x83];
} AIBattleStats;                        /* 0x98 bytes; D_803a314c is the table of them by character type */

typedef struct AIHealth {
    AIBattleStats *stats;               /* 0x00 */
    struct AIChar *owner;               /* 0x04 */
    u8 x8[2];
    s16 hp;                             /* 0x0a compared with the maximum health (801e0480, 8013ad08) */
    u8 xc[4];
    f32 dist2;                          /* 0x10 squared distance: 80144b90 compares it with a range times itself */
    u8 x14[4];
    f32 x18;
    u8 x1c[0x30 - 0x1c];
    s8 muller_count_a;                  /* 0x30 consecutive hits (health_generated.h) */
    s8 muller_count_b;                  /* 0x31 */
    s8 muller_count_c;                  /* 0x32 */
    s8 hit_count;                       /* 0x33 raised by every hit (CountHit 8009f708), cleared by a block, a dodge or a charge */
    u8 x34[0x38 - 0x34];
    int attack_state;                   /* 0x38 (health_generated.h) */
    int mode;                           /* 0x3c BattleMode */
    u8 retaliate_level;                 /* 0x40 */
    u8 x41;
    AIBits flags42;                     /* 0x42 b0 (0x80) = shield broken */
    u8 x43;
} AIHealth;

/* the activity slot at +0x24c (0x80 bytes; Activity of 8001e6c4: flags, owner, id, then the vtable) */
typedef struct AIActivity {
    AIBits flags;                       /* b1 (0x40) / b2 (0x20) tested by 8014c84c */
    AIBits flags2;                      /* b3 set with b1 and b4 above to end an activity (801e1190, 801e66ec) */
    u8 x2[2];
    struct AIChar *owner;               /* 0x4 */
    int id;
    u8 xc[0x80 - 0xc];
} AIActivity;

typedef struct AIChar {
    const void *vtbl;
    u8 x4[2];
    u16 uid;                            /* 0x006 */
    u8 x8[0xc];
    f32 pos_x;                          /* 0x014 */
    f32 pos_y;
    f32 pos_z;
    f32 pos_w;
    f32 vel_x;                          /* 0x024 */
    f32 vel_y;
    f32 vel_z;
    u8 x30[0x50 - 0x30];
    f32 yaw;                            /* 0x050 heading, snapped by 80043a44 */
    u8 x54[4];
    f32 prev_pos[4];                    /* 0x058 position of the frame before (80045e44, 801c5c08) */
    u8 x68[0xa8 - 0x68];
    f32 xa8;
    u8 xac[0xbc - 0xac];
    void *progress;                     /* 0x0bc PlayerProgress, player only */
    struct PowerState *power;           /* 0x0c0 PowerState (power bar and rage meter) */
    int char_type;                      /* 0x0c4 CharacterType */
    u8 xc8[0xe0 - 0xc8];
    u8 anim[0xa8];                      /* 0x0e0 animation player (start 800abb38, stop 8007b3ec) */
    struct Skeleton *skeleton;          /* 0x188 */
    void *bone_matrices;                /* 0x18c */
    u8 x190[4];
    int anim_frame;                     /* 0x194 anim_time / 0.05 (names from character_generated.h) */
    f32 anim_time;                      /* 0x198 */
    f32 anim_rate;                      /* 0x19c */
    f32 anim_time_prev;                 /* 0x1a0 */
    f32 anim_frame_err;                 /* 0x1a4 */
    int anim_frame_end;                 /* 0x1a8 */
    int anim_id;                        /* 0x1ac */
    AIBits anim_flags;                  /* 0x1b0 b0 (0x80) animation active */
    u8 x1b1[0x1f8 - 0x1b1];
    f32 spawn_pos[4];                   /* 0x1f8 set by the constructor 80044474 from the placement data */
    u8 x208[0x224 - 0x208];
    f32 ground_y;                       /* 0x224 height of the ground below (800461a8) */
    u8 x228[0x232 - 0x228];
    u8 alliance_group;                  /* 0x232 index into the alliance table 8038ca98 */
    AIBits flags233;                    /* 0x233 b1 (0x40) dead (character_generated.h) */
    AIBits flags234;                    /* 0x234 b0 (0x80) airborne, b1 (0x40) lying on the ground */
    AIBits flags235;                    /* 0x235 b4 (0x08) blocking (character_generated.h) */
    AIBits flags236;                    /* 0x236 */
    u8 x237[0x239 - 0x237];
    AIBits flags239;                    /* 0x239 */
    AIBits flags23a;                    /* 0x23a */
    AIBits flags23b;                    /* 0x23b */
    f32 x23c;
    u8 hang_time;                       /* 0x240 frames the airborne state (flags234 b0) still lasts, 0 no limit (800431b0) */
    u8 x241[0x24c - 0x241];
    AIActivity activity;                /* 0x24c */
    u8 x2cc[0x2d8 - 0x2cc];
    u8 walker[0xc];                     /* 0x2d8 WalkTo object (800ed4c0), its state at +4 */
    u8 x2e4[0x30c - 0x2e4];
    AIBits state30c;                    /* 0x30c b2 (0x20) impact ... */
    u8 x30d[3];
    AIHealth health;                    /* 0x310 */
    u8 x354;
    u8 shooter_count;                   /* 0x355 characters shooting at this one (Shooting, 8012bdcc) */
    u8 x356[0x444 - 0x356];
    u8 group;                           /* 0x444 attack group and place in it (800a13dc assigns, 800a1580 frees) */
    u8 slot;                            /* 0x445 */
    u8 x446[0x504 - 0x446];
    u8 post_set;                        /* 0x504 the post below is valid (801d8994 walks there, 801efdc0 fills it) */
    u8 x505[3];
    f32 post_pos[4];                    /* 0x508 the place to stand in the formation area (801efdc0) */
    f32 post_yaw;                       /* 0x518 heading to take there */
    s32 x51c;
    void *x520;
    u8 x524[8];                         /* object handed to 8016bbf8 / 8016bc70 */
    struct AIChar *next52c;             /* 0x52c next character of the chain walked by 801466c4 / 801466ec */
    u8 x530[0x53c - 0x530];
    struct Order *order_cur;            /* 0x53c current order (character_generated.h) */
    u8 x540[4];
    struct Order *order_next;           /* 0x544 */
    struct CombatManager *combat_mgr;   /* 0x548 */
    u8 x54c[0x564 - 0x54c];
    void *ladder;                       /* 0x564 (801d6424 stores the ladder) */
    u8 x568[4];
    AIBits flags56c;                    /* 0x56c */
    u8 x56d[0x5c8 - 0x56d];
    s8 shots_fired;                     /* 0x5c8 reset when the ranged module changes target (AI_MODULES.md) */
    u8 x5c9[0x5d0 - 0x5c9];
    AIBits flags5d0;                    /* 0x5d0 b1 (0x40) blocking, b3 (0x10) invulnerable (character_generated.h) */
    AIBits flags5d1;                    /* 0x5d1 */
    u8 x5d2[0x5fd - 0x5d2];
    u8 incoming;                        /* 0x5fd projectiles under way to this character (80040aac raises it) */
} AIChar;

#endif
