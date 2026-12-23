/* input_device.h - the input object at 0x80365d94 (0x80365d8c + 8): its update 80079868 runs the parts below.
 * move +0x18 (0x80365dac): main stick turned by the camera heading (800798b0). sticks +0x68 (0x80365dfc): both sticks
 * with the dead zone taken off (80079f68). 8005686c hands both to the player's progress record. */
#ifndef MATCH_INPUT_DEVICE_H
#define MATCH_INPUT_DEVICE_H

typedef struct MoveStick {
    void *pad;
    u8 pushed;                  /* +0x28 is at least 0.35 (800798b0) */
    u8 was_pushed;
    char p6[2];
    f32 last_x, last_y, last_z;
    char p14[4];
    f32 dir_x, dir_y, dir_z;    /* direction in the world */
    char p24[4];
    f32 magnitude;              /* 0 to 1 past the dead zone */
    f32 heading;                /* camera heading taken when the stick left the middle */
    char p30[0x50 - 0x30];
} MoveStick;

typedef struct Sticks {
    void *pad;
    f32 sub_y, sub_x;           /* C-stick, 1 / 44 */
    f32 main_y, main_x;         /* main stick, 1 / 56 */
    char p14[0x28 - 0x14];
    char x28[0x34 - 0x28];
} Sticks;

typedef struct InputDevice {
    char p0[0x18];
    MoveStick move;
    Sticks sticks;
    char x9c[0x28];
} InputDevice;

typedef struct InputHolder {    /* 0x80365d8c */
    char p0[8];
    InputDevice device;
} InputHolder;

#endif
