/* key_set.h - KeySet: the 16 keys of a sprite, constructor 80220adc. SpriteManagerKeySet: 0x198 bytes, what the sprite manager allocates
 * (800a92fc, 800a93c0): a KeySet and a byte that tells which of the two made it. */
#ifndef MATCH_KEY_SET_H
#define MATCH_KEY_SET_H

#include "match/ctx.h"

typedef struct KeySet {
    struct { f32 x, y, z; int id; } key[16];
    struct { u8 r, g, b, a; } color[16];
    char p140[0x180 - 0x140];
    u8 flag[16];
    int kind;               /* 0x190 */
} KeySet;
typedef struct SpriteManagerKeySet {
    KeySet keys;
    u8 screen;              /* 0x194 drawn after the scene, over the screen (80220c58); 0: 800a92fc, 1: 800a93c0 */
} SpriteManagerKeySet;

#endif
