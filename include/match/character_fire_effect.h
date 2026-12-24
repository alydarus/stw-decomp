/* character_fire_effect.h - CharacterFireEffect, one sprite effect of the fire on a character (step 802779c0, set-up 80277568), its
 * four motes and its pool (80276e3c), for C and C++. FireMote is the Spark of include/game/particle.h with the types of the shared headers. */
#ifndef MATCH_CHARACTER_FIRE_EFFECT_H
#define MATCH_CHARACTER_FIRE_EFFECT_H

#include "match/character_fire.h"
#include "match/sprite_store.h"

typedef struct FireMote {
    V3 vel;
    f32 drag;
    SpriteSlot *slot;               /* 0x10 */
    f32 shrink;
    u8 alpha, life, start_life, fade;    /* 0x18 start_life 0: not in use */
    s16 size;                       /* 0x1c */
    u16 phase;                      /* 0x1e of the picture, 8 bits of fraction */
} FireMote;                         /* 0x20 bytes */

typedef struct CharacterFireEffect {
    V3 pos;
    u8 boost;                       /* 0x0c the motes rise this many times faster when frames starts (80277734, 802779c0) */
    u8 style;                       /* 0x0d index into the table 8033f70c */
    u16 id;                         /* 0x0e */
    V3 *source;                     /* 0x10 followed; 0: no new motes */
    FireColour colours[2];          /* 0x14 ends of a range of colours; used when the top bit of the first alpha is set (8027674c) */
    u8 frames, start_frames;        /* 0x1c counted down while the boost lasts */
    u16 next_flame : 2;             /* 0x1e slot that the next mote of each kind takes */
    u16 next_torch : 2;
    u16 next_smoke : 2;
    u16 flame_count : 3;
    u16 torch_count : 3;
    u16 smoke_count : 3;
    u16 rest : 1;
    FireMote flames[2];             /* 0x20 drawn with the sheet app_projectile (names at 8030e120) */
    FireMote torch[1];              /* 0x60 app_torch */
    FireMote smoke[1];              /* 0x80 app_smoke */
} CharacterFireEffect;              /* 0xa0 bytes */

typedef struct CharacterFirePool {
    const void *vtbl;
    u32 capacity;
    int count;
    CharacterFireEffect *items;     /* 0x0c */
    CharacterFireEffect **active;   /* 0x10 */
    SpriteStore store;              /* 0x14 */
    int pages;                      /* 0x30 */
    SpriteSheet sheets[3];          /* 0x34 */
} CharacterFirePool;

#endif
