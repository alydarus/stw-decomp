/* character_fire.h - the fire on burning characters (gc files around 802738f0..80278c6c), for C and C++.
 * CharacterFire: up to 32 points on the bones, the weapon or a ring round a character, each with a sprite effect (start 802738f0, frame
 * step 802746f4); the sibling of AresFire in ares.h. The effects themselves: character_fire_effect.h.
 * FireStyle: 80278c6c fills it; two of them are the ends of the range that 8027674c (and 80260574 for Ares) draws from.
 * A source with its own V3 / V4 defines SHARED_OWN_V3 / SHARED_OWN_V4 first (shared/types.h). */
#ifndef MATCH_CHARACTER_FIRE_H
#define MATCH_CHARACTER_FIRE_H

#include "include/shared/character.h"

typedef struct CharacterFire {
    u8 on_player;                   /* 0x000 the character is of type 0 (80275374) */
    u8 is_mode_10;                  /* 0x001 */
    char p2[2];
    V4 point[32];                   /* 0x004 */
    union { Character *owner; int state; } u;    /* 0x204 the character; 802738f0 and 802746f4 put 1 or 2 here when the fire ends */
    int mode;                       /* 0x208 6 and 8 a ring, 7 and 9 along the weapon, 10 and the rest along the bones */
    f32 time_left;                  /* 0x20c -1 burns on */
    int index;                      /* 0x210 place in the pool */
    int handle_count;               /* 0x214 */
    int handles[32];                /* 0x218 of the sprite effects */
    f32 angle;                      /* 0x298 of the ring */
    f32 phase;                      /* 0x29c way along the weapon */
    f32 jitter[8];                  /* 0x2a0 */
} CharacterFire;                    /* 0x2c0 bytes */
typedef struct CharacterFires {
    int capacity;
    int count;
    u8 player_burns;                /* 0x08 one of the fires is on the player (80275374) */
    u8 mode_10_burns;
    char pa[2];
    CharacterFire *items;           /* 0x0c */
    CharacterFire **active;         /* 0x10 */
} CharacterFires;

typedef struct FireColour { u8 r, g, b, a; } FireColour;
typedef struct FireStyle {
    u8 life, fade;                  /* steps to live, and how many of them it fades */
    u16 size;
    FireColour colour;
    f32 shrink;                     /* 0x08 factor of the size per step */
    V3 vel;                         /* 0x0c */
    f32 drag;                       /* 0x18 factor of vel per step */
} FireStyle;                        /* 0x1c bytes */

#endif
