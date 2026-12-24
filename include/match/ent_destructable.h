/* ent_destructable.h - Ent_DESTRUCTABLE, entity type 25 (set-up 8022a6a8 from the level record of 8026a78c): crates, vases, barrels and
 * powder kegs, for C and C++. A broken one waits for break_delay, then plays its model and drops, triggers or explodes (8022b198). */
#ifndef MATCH_ENT_DESTRUCTABLE_H
#define MATCH_ENT_DESTRUCTABLE_H

#include "include/shared/entity.h"

/* what is the same for all of one kind: the table r13-0x64a0 points to */
typedef struct DestructableKind {
    u32 health;
    int material;                   /* 0x04 1 wood, 2 pottery (8022b198) */
    u8 blocks_when_broken;          /* 0x08 (8022aa3c) */
    u8 explodes;                    /* 0x09 */
    u8 may_explode;                 /* 0x0a a hit of the right sort makes this one explode (8022abb8) */
    int blast_damage;               /* 0x0c */
    f32 blast_radius;               /* 0x10 */
    f32 break_delay;                /* 0x14 */
    u8 hit_by_melee, hit_by_missile, hit_by_fire;    /* 0x18 */
} DestructableKind;                 /* 0x1c bytes */

typedef struct DestructableSetup {
    struct Flipbook *model;
    int kind;                       /* 0x04 4 is the powder keg (8022b694) */
    V4 pos;                         /* 0x08 */
    f32 radius;                     /* 0x18 (8022b6c0) */
    f32 x1c;
    f32 height;                     /* 0x20 */
    u32 break_target;               /* 0x24 triggered when it breaks */
    u8 play_mode;                   /* 0x28 second argument of Flipbook_PlayOnce */
    u32 x2c;
    int first_group, group_count;   /* 0x30 collision */
    int pickup;                     /* 0x38 kind that falls out, 0 none */
} DestructableSetup;                /* 0x3c bytes */

typedef struct Ent_DESTRUCTABLE {
    Entity entity;
    struct Ent_DESTRUCTABLE *prev, *next;
    u8 active;                      /* 0x1c on the update list, so already breaking */
    char p1d[7];
    V4 pos;                         /* 0x24 */
    u32 health;                     /* 0x34 */
    struct SoundEffect *sound;      /* 0x38 */
    int sparks;                     /* 0x3c handle, -1 none */
    DestructableSetup setup;        /* 0x40 */
    V4 aim_point;                   /* 0x7c the middle of it */
    struct Flipbook *model;         /* 0x8c */
    f32 time;                       /* 0x90 since the last blow */
    f32 break_delay;                /* 0x94 */
    u8 explodes;                    /* 0x98 */
    u8 broken;                      /* 0x99 */
    char p9a[2];
    struct Character *breaker;      /* 0x9c who struck it (8022aed8) */
    struct FxHandle *fuse_sound;    /* 0xa0 only of the kinds that explode */
} Ent_DESTRUCTABLE;

#endif
