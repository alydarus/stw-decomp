/* s90_block.h - S90, the spring of the camera (0x24 bytes; Step 80167edc); the level 0-4 (80167e4c) sets how quickly. 8016b978 keeps one at +0x70 of its owner. */
#ifndef MATCH_S90_BLOCK_H
#define MATCH_S90_BLOCK_H

typedef struct S90 {
    u8 initialised;             /* names: 80167edc */
    u8 last_moved;
    u8 x2[2];
    f32 prev_target[4];
    f32 stiffness;              /* 0x14 and damping: 80167fb0 */
    f32 damping;
    f32 epsilon;                /* 0x1c smallest step, and the distance at which it rests (80167fb0) */
    s32 level;                  /* 0x20 */
} S90;

#endif
