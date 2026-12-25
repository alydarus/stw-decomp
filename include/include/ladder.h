/* Ladder entity (class table 80330f20: trigger 801d5ed0, destructor 801d5bac; file entity_classes_ladder, 801d8004) and
 * the part of a character that climbs it. y_in / y_out and the four x / z values are the two ends compared by 801d64cc,
 * 801d6558 and 801d7838; the user list at +0xa4 is searched by 801d81c8 / 801d820c.
 * Climber +0x564 is the ladder being climbed (set and cleared by 801d6424); climb_dir is 1 or -1 (801d6bac, from the
 * same bit that gives the sign of the climbing speed in 801d7bdc) and 0 when the climb starts or ends. */
#ifndef STW_LADDER_H
#define STW_LADDER_H
#include "match/ctx.h"

typedef struct LadderBits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } LadderBits;

typedef struct LadderUser { struct Climber *climber; int x4, x8; } LadderUser;
typedef struct LadderUsers { LadderUser *users; u32 capacity, count; } LadderUsers;

typedef struct Ladder {
    char p0[0x48];
    f32 split_y;                /* height that parts the two ends (801d637c, 801d62c8) */
    char p4c[0x58 - 0x4c];
    f32 y_in;                   /* of the lower end, whole at 0x54 */
    char p5c[0x68 - 0x5c];
    f32 y_out;                  /* of the upper end, whole at 0x64 */
    char p6c[0x84 - 0x6c];
    f32 yaw;                    /* 0x84 (801d5f7c) */
    f32 top_yaw, bottom_yaw;    /* 0x88 (8023803c) */
    char p90[0x98 - 0x90];
    s32 lock_state;             /* 0x98 (801d5e4c) */
    char p9c[0xa4 - 0x9c];
    LadderUsers list;
    char *text;                 /* message 800498c0 shows at the foot of the ladder */
    LadderBits fb4;
    char pb5[0xcc - 0xb5];
    s32 side;                   /* 0xcc end the player may use: 1 the upper, -1 the lower, 0 either (801d60e4, 801d7a80) */
    f32 x_in, z_in, x_out, z_out;
} Ladder;

typedef struct Climber {
    char p0[0x14];
    f32 x, y, z, w;
    f32 vel_x, vel_y, vel_z, vel_w;
    char p34[0xc4 - 0x34];
    s32 char_type;
    char pc8[0x24c - 0xc8];
    LadderBits activity[2];     /* flags of the activity slot, passed on as its address */
    char p24e[0x4c6 - 0x24e];
    LadderBits f4c6;
    char p4c7[0x564 - 0x4c7];
    Ladder *ladder;
    s32 climb_dir;
    LadderBits mount, mount2;
} Climber;

#endif
