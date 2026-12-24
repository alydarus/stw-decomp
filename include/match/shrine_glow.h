/* shrine_glow.h - ShrineGlow, the two sprites over a shrine (set-up 80225a1c, start 80225b28, step 80225e3c), an item of ShrinePool, for C and
 * C++. state 0 keeps the size, 1 grows to 200, 2 shrinks to 100; how long each lasts stands in the table 80339b84. */
#ifndef MATCH_SHRINE_GLOW_H
#define MATCH_SHRINE_GLOW_H

#include "match/sprite_store.h"
#include "include/shared/types.h"

typedef struct ShrineGlow {
    u8 ending;                      /* 0x00 gone when state 0 is reached */
    char p1[3];
    int kind;                       /* 0x04 0 green, 1 blue */
    int strength;                   /* 0x08 */
    int next_strength;              /* 0x0c taken over when the glow has grown (802259c4) */
    int state;                      /* 0x10 */
    u16 start_size;                 /* 0x14 */
    f32 duration;                   /* 0x18 of the state */
    f32 time_left;                  /* 0x1c */
    f32 x, y, z;                    /* 0x20 */
    int index;                      /* 0x2c */
    u16 ids[2];                     /* 0x30 */
    f32 spin[2];                    /* 0x34 */
    SpriteSlot *slot[2];            /* 0x3c */
    SpriteStore *store;             /* 0x44 */
    V4 box_corner;                  /* 0x48 */
    V4 box_size;                    /* 0x58 */
    f32 fade, far_sq, near_sq;      /* 0x68 1, 220 squared, 200 squared: the record of 80199c64 */
    SpriteSheet *sheet;             /* 0x74 */
} ShrineGlow;                       /* 0x78 bytes */

#endif
