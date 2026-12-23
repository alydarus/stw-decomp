/* AI-generated. Both activities access the embedded player at +0xe0; 800a8204 also reads the bank at player +0xa8. */
#ifndef STW_PLAYER_800A8204_H
#define STW_PLAYER_800A8204_H
#include "match/ctx.h"

struct Rate_800a8204 {
    char p0[8];
    f32 x8;
};

struct Bank_800a8204 {
    u8 p0[0x530];
    Rate_800a8204 *leap;
};

/* Embedded animation player (+0xe0 of the actor): the clip bank at +0xa8 and the fields play() sets. */
struct Player_800a8204 {
    u8 head[0xa8];
    Bank_800a8204 *bank;
    u8 pac[0xb4 - 0xac];
    s32 frame;
    f32 time;
    f32 speed;
    f32 loop_start, loop_duration;
    s32 loop_end_frame, clip_id;
    u8 looping : 1;
    u8 tail[0xe0 - 0xd1];
};

struct Bits_800a8204 {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};

struct Actor_800a8204 {
    char p0[0x50];
    f32 yaw;
    char p54[0xe0 - 0x54];
    Player_800a8204 anim;
    char p1c0[0x1c4 - 0x1c0];
    u8 turned;
    char p1c5[0x234 - 0x1c5];
    Bits_800a8204 flags234;
    u8 p235;
    Bits_800a8204 flags236;
    char p237[0x240 - 0x237];
    u8 hang_time;
};
#endif
