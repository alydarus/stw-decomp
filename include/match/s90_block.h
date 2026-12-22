/* s90_block.h - the 0x24-byte block S90 of 801488dc (two flags, a vector, two values and a level 0-4 that 80167e4c
 * turns into the values). 8016b978 keeps one at +0x70 of its owner. */
#ifndef MATCH_S90_BLOCK_H
#define MATCH_S90_BLOCK_H

typedef struct S90 {
    u8 x0;
    u8 x1;
    u8 x2[2];
    f32 x4[4];
    f32 x14;
    f32 x18;
    u8 x1c[4];
    s32 level;                  /* 0x20 */
} S90;

#endif
