/* ent_anim_compound.h - Ent_ANIM_COMPOUND: a thing that a trigger moves to its other place and back (set-up 802319e8, links 80231b2c), for C
 * and C++. state: 0 at the start, 1 on the way, 2 at the end, 3 on the way back (80232440, 80231f60); 80232044 shows the part that belongs
 * to it, 80232220 sets the collision. */
#ifndef MATCH_ENT_ANIM_COMPOUND_H
#define MATCH_ENT_ANIM_COMPOUND_H

#include "include/shared/entity.h"
#include "match/rigid_body.h"

typedef struct AnimCompoundSetup {
    V4 pos;
    f32 yaw;                        /* 0x10 */
    int forward_model;              /* 0x14 */
    const char *forward_clip;       /* 0x18 "" none */
    int back_model;
    const char *back_clip;
    int first_group;                /* 0x24 of the collision */
    u32 group_count;
    int start_id, end_id, forward_id, back_id;    /* 0x2c numbers of the four parts */
    u32 back_target;                /* 0x3c triggered when it is back */
    u8 placed;                      /* 0x40 the bodies get pos and yaw */
    char p41[3];
    int part_mode;                  /* 0x44 bit 0 / 1: the moving part stays in sight at the start / end */
    int collision_mode;             /* 0x48 0: the collision changes when the way begins, else when it ends */
} AnimCompoundSetup;                /* 0x4c bytes */

typedef struct Ent_ANIM_COMPOUND {
    Entity entity;
    const void *listener_vtbl;      /* 0x14 told when a clip ends */
    AnimCompoundSetup setup;        /* 0x18 */
    u8 has_forward;                 /* 0x64 */
    char p65[3];
    int forward_body;               /* 0x68 index into the RigidBodies */
    u8 has_back;                    /* 0x6c */
    char p6d[3];
    int back_body;                  /* 0x70 */
    int first_group;                /* 0x74 */
    u32 group_count;                /* 0x78 */
    Entity *start_part, *end_part, *forward_part, *back_part;    /* 0x7c */
    u32 back_target;                /* 0x8c */
    u8 placed;                      /* 0x90 */
    char p91[3];
    int part_mode;                  /* 0x94 */
    u8 state;                       /* 0x98 */
    char p99[3];
    u8 *start_on;                   /* 0x9c "anim compound collision indexes": which groups are on at the start */
    int start_on_count;
    u8 *now_on;                     /* 0xa4 "anim compound collision state" */
    int now_on_count;
    void *sound;                    /* 0xac */
} Ent_ANIM_COMPOUND;

#endif
