/* pickup.h - Pickup (class table 8032e05c, 0x13c bytes, constructor 80177efc), the description it is made from, and the PickupManager
 * (class table 8032df30). Data only: a C++ source that calls the virtual functions keeps its own classes.
 * Names by the code that uses them; the address stands behind the field. */
#ifndef MATCH_PICKUP_H
#define MATCH_PICKUP_H

#include "include/shared/entity.h"

struct Character;

typedef struct PickupDesc {     /* written by 8006a8f0, kept in the queue by 8017a888 */
    s32 type;                   /* PICKUP_TYPE_* */
    f32 pos[4];
    f32 direction[4];
    s32 life_time;              /* 0x24 frames, 0: stays */
    u8 starts_enabled;          /* 0x28 */
    s32 trigger_id;             /* 0x2c */
    void *source;               /* 0x30 the entity that drops it: character, crate, shrine (8022b198, 802332a4) */
    u8 keep_height;             /* 0x34 */
    u8 attract;                 /* 0x35 */
} PickupDesc;                   /* 0x38 bytes */

typedef struct Pickup {
    Entity entity;
    u8 parts;                   /* 0x14 one bit for each of the three parts that are still on their way (8017940c, 8017ad70) */
    u8 x15[3];
    s32 type;                   /* 0x18 from here on as in the description (8017826c, 80178448) */
    f32 pos[4];                 /* 0x1c */
    f32 direction[4];           /* 0x2c */
    u32 life_time;              /* 0x3c */
    u8 starts_enabled;          /* 0x40 */
    s32 trigger_id;             /* 0x44 */
    void *source;               /* 0x48 */
    u8 keep_height;             /* 0x4c */
    u8 attract;                 /* 0x4d */
    u32 age;                    /* 0x50 frames (80178f40) */
    struct Character *taker;    /* 0x54 */
    void *dropped_by;           /* 0x58 */
    u8 model[0xc];              /* 0x5c model, colour and matrix go to DrawList_AddTransformed (801794b4) */
    u8 colour[8];               /* 0x68 */
    M44 matrix;                 /* 0x70 */
    u8 is_orb;                  /* 0xb0 */
    u8 launched;
    u8 attracted;               /* 0xb2 */
    f32 part_pos[3][4];         /* 0xb4 801797d8 */
    f32 part_vel[3][4];         /* 0xe4 */
    f32 attract_time[3];        /* 0x114 8017940c */
    s32 effect[3];              /* 0x120 number of the effect, -1: none (80179114, 80179060) */
    s32 sound_id;               /* 0x12c the sound of 801806ac, as in 8017c8e4 */
    s32 sound_def;
    Bits8 sound_flags;
    s32 sound_stream;           /* 0x138 */
} Pickup;

typedef struct PickupManager {
    Entity entity;
    Entity *prev, *next;        /* 0x14 */
    u8 active;                  /* 0x1c */
    Pickup **placed;            /* 0x20 those of the level */
    u32 placed_count;
    Pickup *dynamic;            /* 0x28 those that are dropped */
    u32 dynamic_count;
    PickupDesc *queue;          /* 0x30 room for the descriptions, and the list of those in use */
    u32 queue_size;
    PickupDesc **queued;        /* 0x38 */
    u32 queued_size;
    u32 first_free;             /* 0x40 no slot of dynamic below it is free (8017b23c, 8017abe0) */
    u32 live_count;             /* 0x44 */
    u32 queued_count;           /* 0x48 */
} PickupManager;

#endif
