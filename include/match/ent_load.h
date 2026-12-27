/* ent_load.h - what the functions EntLoad_* get from EntityManager_LoadPassOne (80067ad0), which calls one of them for each record of a
 * level's ENTITIES file: the manager, the state of the load, and the record. For C and C++. */
#ifndef MATCH_ENT_LOAD_H
#define MATCH_ENT_LOAD_H

#include "include/shared/types.h"
#include "include/shared/limits.h"

/* the entity manager 8035b330, as far as the loaders use it */
typedef struct EntLoader {
    char p0[0xc];
    void **entities;                /* 0x0c by index of the record */
    char p10[0x38 - 0x10];
    char *data;                     /* 0x38 block of words the records point into, by offset */
    char *names;                    /* 0x3c block of strings, by offset */
    char p40[ENTITY_MANAGER_AT(0x3ee4) - 0x40];
    void *pickup_manager;           /* 0x3ee4 */
    char p3ee8[0x3f4c - 0x3ee8];
    void *first_zone;               /* 0x3f4c first character zone */
} EntLoader;

/* counts for one character type, 85 of them */
typedef struct TypeCounts {
    u32 *data;
    int n;
} TypeCounts;

typedef struct LoadContext {
    void *record;                   /* 0x00 */
    void *previous;                 /* 0x04 */
    u32 index;                      /* 0x08 number of the record */
    void *zone;                     /* 0x0c character zone being filled, and how many groups it has */
    int zone_groups;                /* 0x10 */
    void *group;                    /* 0x14 character group being filled, and how many characters it has */
    int group_size;                 /* 0x18 */
    TypeCounts first_points;        /* 0x1c spawn points of the first zone, and the most of any other */
    TypeCounts most_points;         /* 0x24 */
    TypeCounts first_active;        /* 0x2c second number of the group, the same way */
    TypeCounts most_active;         /* 0x34 */
    int first_checkpoint;           /* 0x3c lowest checkpoint after the present one */
    u32 ladders, linkers, pickups;  /* 0x40 */
    u32 checkpoints, ballistas;     /* 0x4c */
    u32 squads, scripted_masters, masters;    /* 0x54 */
    u32 fixed_lights;               /* 0x60 (8026f3d4) */
    u32 flaming_lights;             /* 0x64 those of the torches too (8026bff0) */
} LoadContext;

/* start of every record */
typedef struct LevelRecord {
    u32 size;
    u32 type;
    u32 version;
    f32 x, y, z;                    /* 0x0c */
    f32 yaw;                        /* 0x18 */
    int enabled;                    /* 0x1c */
    char p20[4];
    int name;                       /* 0x24 offset in names */
    int target;                     /* 0x28 number of the entity it triggers */
    int parent;                     /* 0x2c */
    int set_control;                /* 0x30 */
    char p34[4];
} LevelRecord;                      /* 0x38 bytes */

/* start of the record of an order for a character */
typedef struct ActivityRecord {
    LevelRecord head;
    int spawn_point;                /* 0x38 number of the CHARACTER record (Ent_CHARACTER) that gets the order (80172114) */
    u32 squad_filter;               /* 0x3c */
    u32 reaction_codes[6];          /* 0x40 8 keeps the order's own (8002ecd4) */
    u32 reaction_params[6];         /* 0x58 */
} ActivityRecord;                   /* 0x70 bytes */

/* CharacterOrder, as far as the loaders use it */
typedef struct LoadedOrder {
    char p0[0x50];
    u32 squad_filter;               /* 0x50 */
} LoadedOrder;

#endif
