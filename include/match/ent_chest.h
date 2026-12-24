/* ent_chest.h - Ent_CHEST (table 8033a7a4, set-up 80228d5c), for C and C++. The names of position, yaw, use_radius and aim_point are those of
 * the virtual functions that return them (8022a028..8022a050). state: 80229b48; 80229b70 shows what belongs to it. */
#ifndef MATCH_ENT_CHEST_H
#define MATCH_ENT_CHEST_H

#include "include/shared/entity.h"
#include "match/rigid_body.h"

typedef struct ChestSetup {
    V4 pos;
    f32 yaw;                        /* 0x10 */
    f32 use_radius;                 /* 0x14 */
    int kind;                       /* 0x18 4 trapped (80229acc), 8 can be closed again (80229ae0) */
    int contents;                   /* 0x1c 0x18: counted at r13-0x64c0 (802295ec) */
    char p20[0x40 - 0x20];
    int first_group;                /* 0x40 of its collision */
    int group_count;
} ChestSetup;                       /* 0x48 bytes */

typedef struct Ent_CHEST {
    Entity entity;
    struct Ent_CHEST *prev, *next;
    u8 x1c;
    char p1d[7];
    V4 pos;                         /* 0x24 */
    u32 health;                     /* 0x34 1 while it can be broken (802295ec, 8022947c) */
    char p38[0x40 - 0x38];
    const void *action_vtbl;        /* 0x40 the second base class */
    char p44[0x84 - 0x44];
    V4 use_pos;                     /* 0x84 in front of it (80228d5c) */
    int sparks;                     /* 0x94 handle, -1 none; a trapped chest has them (80229938) */
    ChestSetup setup;               /* 0x98 */
    struct Flipbook *closed_model;  /* 0xe0 hidden while one of the bodies plays */
    int opening_body;               /* 0xe4 index into the RigidBodies */
    int closing_body;               /* 0xe8 */
    Entity *opening_entity;         /* 0xec enabled with the body */
    Entity *closing_entity;         /* 0xf0 only for kind 8 */
    char pf4[4];
    void *order;                    /* 0xf8 Order_Kick of the character that opens it */
    int state;                      /* 0xfc */
    f32 trap_time;                  /* 0x100 when the trap went off (80229570) */
    void *trap_sound;               /* 0x104 */
} Ent_CHEST;

#endif
