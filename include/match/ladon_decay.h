/* ladon_decay.h - the decay of Ladon, for C and C++. LadonDecay: points along his bones that dust comes from (start 8027e7c4, frame step
 * 8027ec50, pool 8027ea7c); the sibling of AresFire (ares.h) and CharacterFire (character_fire.h). A source with its own V3 / V4
 * defines SHARED_OWN_V3 / SHARED_OWN_V4 first (shared/types.h). */
#ifndef MATCH_LADON_DECAY_H
#define MATCH_LADON_DECAY_H

#include "include/shared/character.h"

typedef struct LadonDecay {
    V4 point[0x110];
    int kind;                       /* 0x1100 which of the bone lists at r13-0x7b20 */
    f32 time_left;                  /* 0x1104 -1 goes on */
    int index;                      /* 0x1108 place in the pool (8027ea7c) */
    int x110c;
    int point_count;                /* 0x1110 */
    int handles[32];                /* 0x1114 of the sprite effects */
    char p1194[8];
    Character *owner;               /* 0x119c */
} LadonDecay;                       /* 0x11a0 bytes */

#endif
