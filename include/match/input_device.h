/* input_device.h - the input object at 0x80365d94 (0x80365d8c + 8): its update 80079868 runs the parts below.
 * move +0x18 (0x80365dac): main stick turned by the camera heading (800798b0). sticks +0x68 (0x80365dfc): both sticks
 * with the dead zone taken off (80079f68). 8005686c hands both to the player's progress record. Each part reads the first pad through a
 * PadInput of its own, so that it can be switched off alone: menu_reader is what the menus read (800d3d6c, 800d4224, 800d8290 at 0x80365e24),
 * debug_reader the debug menu and the free cameras (800e9d48, 80166678, 8016a394, 801f23f8 at 0x80365e30). */
#ifndef MATCH_INPUT_DEVICE_H
#define MATCH_INPUT_DEVICE_H

typedef struct PadInput {
    struct InputDevice *device;
    int enabled;                /* reads as 0 while below 0 (800798b0); PadInput_Enable, PadInput_Disable */
} PadInput;
typedef struct PadReader { PadInput *pad; } PadReader;    /* 800ff250 .. 800ff9bc */

typedef struct MoveStick {
    PadInput *pad;
    u8 pushed;                  /* +0x28 is at least 0.35 (800798b0) */
    u8 was_pushed;
    char p6[2];
    f32 last_x, last_y, last_z;
    char p14[4];
    f32 dir_x, dir_y, dir_z;    /* direction in the world */
    char p24[4];
    f32 magnitude;              /* 0 to 1 past the dead zone */
    f32 heading;                /* camera heading taken when the stick left the middle */
    f32 keep_heading_dot;       /* 0x30 cosine: closer to the last direction than this the heading is kept (800798b0, 80168ce8) */
    f32 decay_value, decay_factor, decay_add;    /* 0x34 used by 800798b0 alone */
    int countdown, decay_delay;
} MoveStick;

typedef struct Sticks {
    PadInput *pad;
    f32 sub_y, sub_x;           /* C-stick, 1 / 44 */
    f32 main_y, main_x;         /* main stick, 1 / 56 */
    char p14[0x1d - 0x14];
    u8 turn_behind;             /* 0x1d turns the camera behind the player (801f36a0); no writer found */
    char p1e[2];
} Sticks;

typedef struct InputDevice {
    char p0[0x10];
    PadInput move_pad;
    MoveStick move;             /* 0x18 */
    PadInput sticks_pad;        /* 0x60 */
    Sticks sticks;
    PadInput menu_pad;          /* 0x88 */
    PadReader menu_reader;      /* 0x90 */
    PadInput debug_pad;         /* 0x94 */
    PadReader debug_reader;     /* 0x9c */
    char pa0[0xc4 - 0xa0];
} InputDevice;

typedef struct InputHolder {    /* 0x80365d8c */
    char p0[8];
    InputDevice device;
} InputHolder;

#endif
