/* hydrafire.h - HydrafireEffect: a trail of up to 80 sparks that a bone leaves behind (start 8027adac, frame step 8027b080, set-up
 * 8027ac78, constructor 8027c0b8), for C and C++. Its sprites come in five blocks of 16 from a BitPool of the pool 8027a6f8. */
#ifndef MATCH_HYDRAFIRE_H
#define MATCH_HYDRAFIRE_H

#include "include/shared/character.h"
#include "match/bitpool.h"
#include "match/sprite_store.h"

typedef struct HydrafireParticle {
    V3 vel;
    f32 drag;                       /* 0x0c factor of vel per step (8027bea0) */
    u16 start_size, end_size;       /* 0x10 (8027bcc0) */
    s16 start_life, life;           /* 0x14 */
    f32 fade;                       /* 0x18 change of the alpha per step, in the second half of the life */
    f32 alpha_rest;                 /* 0x1c part of that change below one, kept for the next step (8027be34) */
} HydrafireParticle;                /* 0x20 bytes */

typedef struct HydrafireEffect {
    int last;                       /* 0x000 slot of the newest particle, -1 none yet */
    Character *owner;               /* 0x004 from here to stop: the settings that 8027adac gets */
    s8 bone;
    u16 gap;                        /* 0x00a spacing (times 0.0075) and size at birth */
    u16 end_size;
    f32 speed;                      /* 0x010 */
    int life;
    f32 drag;
    u8 stop;                        /* 0x01c */
    int index;                      /* 0x020 (8027ac78) */
    u16 block[5];                   /* 0x024 taken from the pool, given back by 8027b02c */
    SpriteSlot *slot[80];           /* 0x030 */
    HydrafireParticle particle[80]; /* 0x170 */
    BitPool *pool;                  /* 0xb70 */
    V4 box_corner;                  /* 0xb74 */
    V4 box_size;                    /* 0xb84 */
    f32 strength, far_sq, near_sq;  /* 0xb94 1, 3000 squared, 2000 squared: the record of 80199c64 */
    int xba0;
    int live;                       /* 0xba4 */
    u32 next;                       /* 0xba8 slot for the next particle */
    int unread_bac;                     /* 0xbac only set to 0 */
    SpriteSheet *sheet;             /* 0xbb0 */
} HydrafireEffect;                  /* 0xbb4 bytes */

#endif
