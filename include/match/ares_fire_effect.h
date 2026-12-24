/* ares_fire_effect.h - AresFireEffect, one sprite effect of the fires on Ares (step 802617dc, set-up 80260fe4, start 8026125c), and its pool
 * (80260b20, constructor 80260a38), for C and C++. The sibling of character_fire_effect.h;
 * include/particle_entry_802610f4.h describes the same record with accessor classes. Smoke is drawn with the sheet app_projectile, flame with app_torch (8030cd20). */
#ifndef MATCH_ARES_FIRE_EFFECT_H
#define MATCH_ARES_FIRE_EFFECT_H

#include "match/character_fire.h"
#include "match/sprite_store.h"

/* 80260574 draws one from two styles, 80261578 moves it */
typedef struct AresFireMote {
    u8 alpha, life, start_life, fade;    /* start_life 0: not in use */
    s16 size;                       /* 0x04 */
    f32 shrink;                     /* 0x08 */
    V3 vel;                         /* 0x0c */
    f32 drag;                       /* 0x18 */
} AresFireMote;
typedef struct AresFireSmoke {
    SpriteSlot *slot;
    AresFireMote mote;
} AresFireSmoke;                    /* 0x20 bytes */
typedef struct AresFireFlame {
    SpriteSlot *slot;
    AresFireMote mote;
    u16 phase;                      /* 0x20 of the picture, 8 bits of fraction */
} AresFireFlame;                    /* 0x24 bytes */

/* two styles for each kind of mote (80261c64) */
typedef struct AresFireStyles {
    const FireStyle *smoke[2];
    const FireStyle *flame[2];
} AresFireStyles;

typedef struct AresFireEffect {
    V3 *source;                     /* 0x00 followed; 0: stands still */
    s16 smoke_count, flame_count;   /* 0x04 */
    s16 next_smoke, next_flame;     /* 0x08 slot that the next mote takes */
    s16 frames, start_frames;       /* 0x0c counted down while the boost lasts; below 0: no new motes */
    V3 pos;                         /* 0x10 */
    f32 boost;                      /* 0x1c the motes rise this many times faster when frames starts (80261240) */
    AresFireSmoke smoke[4];         /* 0x20 */
    AresFireFlame flame[1];         /* 0xa0 */
    u16 id;                         /* 0xc4 */
    SpriteStore *store;             /* 0xc8 */
    SpriteSheet *sheets;            /* 0xcc */
    const AresFireStyles *styles;   /* 0xd0 */
} AresFireEffect;                   /* 0xd4 bytes */

typedef struct AresFirePool {
    const void *vtbl;
    u32 capacity;
    int count;
    AresFireEffect *items;          /* 0x0c */
    AresFireEffect **active;        /* 0x10 */
    SpriteStore store;              /* 0x14 */
    int pages;                      /* 0x30 */
    SpriteSheet sheets[2];          /* 0x34 */
} AresFirePool;

#endif
