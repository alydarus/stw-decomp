/* hydra_heads.h - HydraHeads (class table 80323858, 0x358 bytes, the only one is made by 80155e18): keeps the order in which the
 * heads of the hydra come up, attack and are destroyed. Reset 80149234 / 8014930c, once a frame 80149ab4.
 * HydraHead (Ent_ACT_HYDRA_HEAD, 8014c6bc) and HydraSeveredHead lead one character each.
 * Head numbers: 0 .. 6 the heads, 7 the mother head.
 * Names by the code that uses them; the address stands behind the field. */
#ifndef MATCH_HYDRA_HEADS_H
#define MATCH_HYDRA_HEADS_H

#include "match/ai_character.h"

typedef struct HydraHead {
    const void *vtbl;
    s16 x4;
    s16 x6;
    s32 x8;
    s32 xc;
    s16 x10;
    AIBits x12;
    u8 x13;
    s32 x14;
    s32 x18;
    s8 x1c;
    u8 x1d[3];
    AIChar *host;               /* 0x20 */
    u8 x24[0x54 - 0x24];
    AIBits flags54;             /* 0x54 b6 cleared when it attacks (8014c84c) */
    u8 x55[3];
    s32 state;                  /* 0x58 set by 8014ccc4 */
    u8 slot;                    /* 0x5c head number */
    u8 x5d[3];
    s32 hit_damage;             /* 0x60 8014db8c, handed to 8014e474 by 8014cdb8 */
    u8 x64[4];
    f32 yaw;                    /* 0x68 turn of the head and of the neck below it (8014d7ec) */
    f32 yaw_step;
    f32 lower_yaw;              /* 0x70 */
    f32 lower_yaw_step;
    f32 time_left;              /* 0x78 of a dodge (8014cbe8) */
    f32 step_time;              /* 0x7c */
    f32 waited;                 /* 0x80 seconds (8014cdb8) */
    s32 strain_kind;            /* 0x84 8014c924 */
    u8 x88[0x3d4 - 0x88];
    AIChar *look_target;        /* 0x3d4 the head turns to it (8014d7ec) */
    void *detector;             /* 0x3d8 8014e0f4 */
} HydraHead;

/* the mother head: HydraHead and 0x10 bytes more (allocated at 8026d004). Its constructor 8014e704, destructor 801560fc and the functions
 * 8014e7d4 .. 8014e954 do not touch them. */
typedef struct HydraHeadEntity {
    HydraHead head;
    u8 x3dc[0x10];
} HydraHeadEntity;                  /* 0x3ec bytes */

typedef struct HydraSeveredHead {
    u8 x0[0x20];
    AIChar *host;               /* 0x20 */
    u8 x24[0x68 - 0x24];
    s8 slot;                    /* 0x68 7: the mother head (8014e598) */
    u8 regrowing;               /* 0x69 8014e690 sets it, 8014e618 ends it */
} HydraSeveredHead;

typedef struct HydraHeads {
    u8 x0[0x20];
    AIBits flags20;
    u8 x21[3];
    AIChar *strained_head;      /* 0x24 8014ae48 */
    s32 attack_count;           /* 0x28 8014c84c, 8014a258 */
    f32 attack_timer;           /* 0x2c time since the last attack (8014a034, 8014a258) */
    f32 state_time;             /* 0x30 80149ab4 */
    s32 hit_head;               /* 0x34 8014df00 */
    s32 state;                  /* 0x38 80149ab4, 8014a9ec, 8014a9a4 */
    s8 place;                   /* 0x3c where the victim stands: the number of a trip wire less 1 (8014c380) */
    u8 x3d[0x5c - 0x3d];
    f32 places[7][4];           /* 0x5c 80149a0c */
    f32 goal[8][4];             /* 0xcc 8014bf58 */
    f32 head_pos[7][4];         /* 0x14c 801493e8 */
    f32 mother_pos[4];          /* 0x1bc 80149514 */
    f32 goal_radius[8];         /* 0x1cc 8014bf58 */
    f32 goal_limit[8];          /* 0x1ec */
    u8 added_heads;             /* 0x20c 801493e8 */
    u8 raised_heads;            /* 0x20d 8014aa84 */
    u8 head_count;              /* 0x20e */
    u8 severed_count;           /* 0x20f 8014e598 */
    u8 x210;
    u8 destroyed_heads;         /* 0x211 8014ad6c */
    s8 last_attacker;           /* 0x212 8014c84c */
    u8 battlement_hits_left;    /* 0x213 8014c514 */
    AIChar *attacker[7];        /* 0x214 by place (8014a5c4) */
    AIChar *occupant[7];        /* 0x230 by place (8014a528) */
    f32 push[8][4];             /* 0x24c 8014b4b0 */
    u8 push_on[8];              /* 0x2cc 8014b0d8 */
    u8 pull_on[8];              /* 0x2d4 */
    u8 raised[7];               /* 0x2dc 8014aa84 */
    u8 mother_raised;           /* 0x2e3; some code reads it as raised[7] */
    u8 head_key[8];             /* 0x2e4 answered by 8014af84 */
    AIChar *head[8];            /* 0x2ec */
    HydraHead *head_entity[8];  /* 0x30c */
    HydraSeveredHead *severed_head[7];      /* 0x32c filled by 8014e598 */
    HydraSeveredHead *mother_severed_head;  /* 0x348 */
    HydraHead *mother_entity;   /* 0x34c */
    AIChar *mother;             /* 0x350 the character of the mother head; its health runs the fight (8014a218) */
    s32 railcam;                /* 0x354 8014a0e0 */
} HydraHeads;

#endif
