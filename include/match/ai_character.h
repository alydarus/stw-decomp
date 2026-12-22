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
    u8 x1c[0x60 - 0x1c];
    u8 block_skill;                     /* 0x60 BLOCK_SKILL */
    u8 totally_mullered_block_count;    /* 0x61 TOTALLY_MULLERED_BLOCK_COUNT */
    u8 x62[0x77 - 0x62];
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
    f32 x10;                            /* 0x10 read by 8012cac8 as a squared distance */
    u8 x14[0x31 - 0x14];
    u8 muller_count_b;                  /* 0x31 */
    u8 x32[0x3c - 0x32];
    int mode;                           /* 0x3c BattleMode */
    u8 x40[2];
    AIBits flags42;                     /* 0x42 b0 (0x80) = shield broken */
    u8 x43;
} AIHealth;

/* the activity slot at +0x24c (0x80 bytes; Activity of 8001e6c4: flags, owner, id, then the vtable) */
typedef struct AIActivity {
    AIBits x0;                          /* b1 (0x40) / b2 (0x20) tested by 8014c84c */
    u8 x1[3];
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
    u8 x24[0xc4 - 0x24];
    int char_type;                      /* 0x0c4 CharacterType */
    u8 xc8[0xe0 - 0xc8];
    u8 anim[0xa8];                      /* 0x0e0 animation player (start 800abb38, stop 8007b3ec) */
    void *skeleton;                     /* 0x188 */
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
    u8 x1b1[0x233 - 0x1b1];
    AIBits flags233;                    /* 0x233 b1 (0x40) dead (character_generated.h) */
    AIBits flags234;                    /* 0x234 b0 (0x80) airborne, b1 (0x40) lying on the ground */
    u8 x235;
    AIBits flags236;                    /* 0x236 */
    u8 x237[0x239 - 0x237];
    AIBits flags239;                    /* 0x239 */
    AIBits flags23a;                    /* 0x23a */
    u8 x23b;
    f32 x23c;
    u8 x240[0x24c - 0x240];
    AIActivity activity;                /* 0x24c */
    u8 x2cc[0x30c - 0x2cc];
    AIBits state30c;                    /* 0x30c b2 (0x20) impact ... */
    u8 x30d[3];
    AIHealth health;                    /* 0x310 */
    u8 x354;
    u8 shooter_count;                   /* 0x355 characters shooting at this one (Shooting, 8012bdcc) */
    u8 x356[0x51c - 0x356];
    s32 x51c;
    void *x520;
    u8 x524[8];                         /* object handed to 8016bbf8 / 8016bc70 */
    struct AIChar *next52c;             /* 0x52c next character of the chain walked by 801466c4 / 801466ec */
    u8 x530[0x5c8 - 0x530];
    s8 shots_fired;                     /* 0x5c8 reset when the ranged module changes target (AI_MODULES.md) */
} AIChar;

#endif
