/* ent_classes.h - layout of the entity classes that the level loader makes (EntLoad_*, 80269478 .. 80272190), so that their allocations can say
 * sizeof. Data only, for C and C++: the virtual functions stay with the constructors, whose sources compare their own class with
 * these (as_ent_classes.h). A new member goes into both, and at the END of the class: most other functions of these classes still have a
 * private struct with fixed offsets, which nothing compares with this file.
 * The size of every class is the number the loader allocates in the DOL. Members: from the constructor, the set-up function and the functions
 * of the class; the address stands behind those that come from elsewhere. xNN: no evidence for a name.
 * Classes with a header of their own: ent_objective.h, ent_destructable.h, ent_anim_compound.h, hydra_heads.h, pickup.h, hints.h (Tip). */
#ifndef MATCH_ENT_CLASSES_H
#define MATCH_ENT_CLASSES_H

#include "include/shared/entity.h"

/* ---- bases ---- */

/* an entity that can stand in the list of those updated every frame (table 8031b858) */
typedef struct ListedEntity {
    Entity entity;
    struct ListedEntity *prev, *next;       /* 0x14 */
    u8 active;                      /* 0x1c */
    u8 x1d[3];
} ListedEntity;                     /* 0x20 bytes */

/* an area that tells which characters go in and out (constructor in 8014c1c4 and others) */
typedef struct AreaEntity {
    ListedEntity base;
    int times_crossed, x24;         /* 0x20 counted by 801cf764 */
    int direction, once, condition; /* 0x28 801cf764: 1 only out, 0 only in; 1 the first time only; who may pass. -1 until the class sets them */
    int name, alliance_group;       /* 0x34 for condition 4, 17 and 14 (801cf764) */
    int box_count, boxes;           /* 0x3c (801cfc58) the boxes of 0x24 bytes in the level data */
} AreaEntity;                       /* 0x44 bytes */

/* what a character is told to do (table 803145bc, constructor 8002ea68) */
typedef struct OrderEntity {
    Entity entity;
    void *maker;                    /* 0x14 the thing it is for: the spawn point (80172114), lever, chest (80230a0c, 80228d5c) */
    int kind;                       /* 0x18 */
    Bits8 order_flags;              /* 0x1c */
    u8 x1d[3];
    struct Character *owner;        /* 0x20 */
    int always_zero;                /* 0x24 only the constructors write it, 800344bc tests it */
    int unread_28;                  /* only the constructors write it */
    int reaction_codes[6];          /* 0x2c (8002ecd4) */
    s16 reaction_params[6];
    u32 squad_filter;               /* 0x50 */
} OrderEntity;                      /* 0x54 bytes */

/* what a squad is told to do (table 8032b2b8) */
typedef struct SquadOrderEntity {
    Entity entity;
    int x14;
    int kind;                       /* 0x18 */
    Bits8 order_flags;              /* 0x1c */
    u8 x1d[3];
    int squad_id;                   /* 0x20 number of the SQUAD_MANAGER (8026dacc, 8026dc30) */
    struct SquadManager *manager;   /* 0x24 (80233e14) */
    u8 x28;
    u8 x29[0x5c - 0x29];
} SquadOrderEntity;                 /* 0x5c bytes */

/* ---- characters ---- */

typedef struct Ent_CHARACTER_GROUP {
    Entity entity;
    struct Ent_CHARACTER **points;  /* 0x14 */
    int points_size;
    int char_type, active;          /* 0x1c (80269478, 80171c1c) */
    u32 point_count;                /* 0x24 */
    int x28, x2c;
    u8 x30;
} Ent_CHARACTER_GROUP;              /* 0x34 bytes */

typedef struct Ent_CHARACTER {      /* a spawn point */
    Entity entity;
    f32 pos[4];                     /* 0x14 */
    f32 start_pos[3], start_yaw;    /* 0x24 (80171e4c) */
    int squad_id;                   /* 0x34 number of its SQUAD_MANAGER (802695ac) */
    int x38, x3c;
    int reaction_codes[6];          /* 0x40 (80171e4c) */
    int reaction_params[6];
    u8 alliance_group;              /* 0x70 (8017315c) */
    u8 x71[7];
    u32 spawn_trigger;              /* 0x78 */
    void *spawner;                  /* 0x7c */
    struct Ent_CHARACTER_GROUP *info;       /* 0x80 */
    struct Character *actor;        /* 0x84 */
    struct OrderEntity **orders;    /* 0x88 */
    int x8c;
    s8 order_count;                 /* 0x90 */
    u8 not_with_group;              /* 0x91 (80171c70) */
} Ent_CHARACTER;                    /* 0x94 bytes */

typedef struct Ent_CHARACTER_ZONE {
    ListedEntity base;
    struct Ent_CHARACTER_GROUP **members;   /* 0x20 (801718dc) */
    u32 count;
    s8 is_first_zone;               /* 0x28 (80269868) */
} Ent_CHARACTER_ZONE;               /* 0x2c bytes */

typedef struct Ent_SPAWNER {
    ListedEntity base;
    u32 max_alive;                  /* 0x20 (8017315c) */
    u32 total_limit;
    u32 max_tries;
    u32 delay;                      /* 0x2c */
    int x30, x34;
    u32 trigger;                    /* 0x38 */
    int x3c, x40;
    struct Ent_CHARACTER **entities;        /* 0x44 */
    int x48;
    u8 *states;                     /* 0x4c */
    u32 state_count;
    u32 alive_count;
    u32 spawned_total;              /* 0x58 */
    u32 tries;
    u32 timer;                      /* 0x60 */
} Ent_SPAWNER;                      /* 0x64 bytes */
/* other functions, the same members (constructor 801727c8) */
typedef Ent_SPAWNER RefillSpawner;

typedef struct Ent_MAN_COUNTER {
    ListedEntity base;
    u32 limit;                      /* 0x20 */
    int kind;
    int arg;
} Ent_MAN_COUNTER;                  /* 0x2c bytes */

typedef struct Ent_HEALTH_MONITOR {
    ListedEntity base;
    int threshold;                  /* 0x20 */
    int previous_hp;
    u8 below;                       /* 0x28 */
    int entity_id;
    u8 remove_on_trigger;           /* 0x30 */
} Ent_HEALTH_MONITOR;               /* 0x34 bytes */

typedef struct Ent_BOSS_MONITOR {
    ListedEntity base;
    struct Character *actor;        /* 0x20 (80173e88) */
    Bits8 flags24;
    u8 x25[3];
    int actor_id;                   /* 0x28 (80173bb8) */
    void *playing;                  /* 0x2c */
    void *sounds, *last_sound;      /* 0x30 */
    int last_clip;                  /* 0x38 */
    int wait;
} Ent_BOSS_MONITOR;                 /* 0x40 bytes */

typedef struct Ent_ACT_CHANGE_ALLIANCE {
    Entity entity;
    int character_id;               /* 0x14 */
    s8 alliance;
    u8 x19[3];
    int crowd_key;
} Ent_ACT_CHANGE_ALLIANCE;          /* 0x20 bytes */

typedef struct Ent_ACT_TOGGLE_VIP {
    Entity entity;
    int character_id;               /* 0x14 */
    int crowd_key;
} Ent_ACT_TOGGLE_VIP;               /* 0x1c bytes */

typedef struct Ent_ACT_HURT {
    Entity entity;
    int character_id;               /* 0x14 */
    int damage;
    int kind;
} Ent_ACT_HURT;                     /* 0x20 bytes */

typedef struct SquadManager {
    ListedEntity base;
    int x20;
    void *activity;                 /* 0x24 the present one (80233f8c) */
    int members_changed;            /* 0x28 set when a character joins or leaves (80234014, 80234098, 8023415c) */
    int squad_id;                   /* 0x2c (80233e38) */
    void *squad;
    struct SquadOrderEntity **activities;   /* 0x34 (80233e14) */
    int capacity;
    s8 count;                       /* 0x3c */
} SquadManager;                     /* 0x40 bytes */

/* ---- orders ---- */

typedef struct Ent_ACT_ANIMATE {
    OrderEntity order;
    int anim;                       /* 0x54 (80033cf0) */
    u8 counted;
    int limit;                      /* 0x5c times when counted, else seconds */
    u8 sets_move_goal, unread_61, stop_on_leave, turn_first;    /* 0x62 (80033ff4), 0x63 (80033cf0) */
    f32 yaw;                        /* 0x64 (80269c4c) */
    int state;                      /* 0x68 (80033cf0) */
    u32 count;
    f32 time;
    int facing_entity_id;           /* 0x74 (80033ed8) */
} Ent_ACT_ANIMATE;                  /* 0x78 bytes */

typedef struct Ent_ACT_PATROL {
    OrderEntity order;
    f32 wait_time;                  /* 0x54 (8002ff3c) */
    f32 waited;
    int state;
    int waypoint_id;                /* 0x60 */
    void *waypoint, *next_waypoint;
    int move_style;                 /* 0x6c */
    int end_activity;
    u8 fight_while_moving;          /* 0x74 (8002fdec) */
    u8 starts_over;
    u8 x76[2];
    f32 waypoint_pos[4];            /* 0x78 */
    f32 waypoint_heading;           /* 0x88 */
    int x8c;
} Ent_ACT_PATROL;                   /* 0x90 bytes */

typedef struct Ent_ACT_CIVILIAN_PATROL {
    Ent_ACT_PATROL patrol;
    u32 panic_order_id;             /* 0x90 (800306d4) */
    f32 stand_time;
    f32 talk_delay;
    u8 gestures_left;               /* 0x9c */
    u8 x9d[3];
    f32 chat_pos[4];                /* 0xa0 */
    f32 chat_heading;
    int state;                      /* 0xb4 */
    int chat_manager_id;
    u8 chatting;                    /* 0xbc */
    u8 xbd;
    void *chat_manager;             /* 0xc0 */
} Ent_ACT_CIVILIAN_PATROL;          /* 0xc4 bytes */

typedef struct Ent_ACT_CIVILIAN_PANIC {
    OrderEntity order;
    int entity_id;                  /* 0x54 */
    void *flee_point;               /* 0x58 (8003128c) */
    f32 goal[4];                    /* 0x5c (80031d20) */
    int state;                      /* 0x6c */
    int prev_state;
    f32 timer;
    void *sound_link[2];            /* 0x78 the sound that plays, with sound_flags (80031a14) */
    Bits8 sound_flags;              /* 0x80 */
    int x84;
} Ent_ACT_CIVILIAN_PANIC;           /* 0x88 bytes */

typedef struct Ent_ACT_USE {
    OrderEntity order;
    int entity_id;                  /* 0x54 */
    void *entity;
    u8 x5c;
    u8 ready;                       /* 0x5d */
} Ent_ACT_USE;                      /* 0x60 bytes */

typedef struct Ent_ACT_MURDER {
    OrderEntity order;
    u8 death_on_ground;             /* 0x54 */
} Ent_ACT_MURDER;                   /* 0x58 bytes */

typedef struct Ent_ACT_RESURRECT {
    OrderEntity order;
} Ent_ACT_RESURRECT;                /* 0x54 bytes */

typedef struct Ent_ACT_PURSUE {
    OrderEntity order;
    f32 near_dist_sq, start_dist_sq, repath_dist_sq;    /* 0x54 (80034f30) */
    int mode;                       /* 0x60 (800350ec) */
    int target_id;
    struct Character *cached, *target;      /* 0x68 */
    int goal_region;                /* 0x70 */
    f32 goal[4];
    f32 seen[4];                    /* 0x84 */
    u8 pursuing;                    /* 0x94 */
    u8 replan;
} Ent_ACT_PURSUE;                   /* 0x98 bytes */

typedef struct Ent_ACT_KILLZONE {
    OrderEntity order;
    const void *listener_vtbl;      /* 0x54 second base (801d9cf8) */
    int killzone_id;
    int target_mode;                /* 0x5c */
    int target_uid;
    int marker_id;                  /* 0x64 */
    u8 x68;
    u8 x69[3];
    f32 post[4];                    /* 0x6c (801d9d20) */
    void *target;                   /* 0x7c */
    void *killzone;
    int time;                       /* 0x84 (801d9bc8) */
} Ent_ACT_KILLZONE;                 /* 0x88 bytes */

typedef struct Ent_ACT_KILLZONE_BALLISTA3 {
    OrderEntity order;
    int ballista_id;                /* 0x54 */
    int killzone_id;
    int target_mode;
    int target_uid;                 /* 0x60 */
    int x64;
    f32 place[4];                   /* 0x68 (80035988) */
} Ent_ACT_KILLZONE_BALLISTA3;       /* 0x78 bytes */

typedef struct Ent_ACT_GUARD {
    OrderEntity order;
    u8 engaged;                     /* 0x54 (801d8500) */
    u8 at_first;
    u8 hold_first;                  /* 0x56 (801d8478) */
    u8 hold_first_from_area;
    u8 awake;
    u8 awake_from_area;
    u8 x5a[2];
    f32 timer, delay;               /* 0x5c */
    f32 walk_near, walk_far;        /* 0x64 (801d8994) */
    int target;                     /* 0x6c */
    int area_id;
    void *area;                     /* 0x74 */
    int state;
    int wait_arg;                   /* 0x7c */
} Ent_ACT_GUARD;                    /* 0x80 bytes */

typedef struct Ent_REPOSITION_CHARACTER {
    OrderEntity order;
    int target;                     /* 0x54 (80035b9c) */
    void *entity;
    f32 heading;
} Ent_REPOSITION_CHARACTER;         /* 0x60 bytes */

typedef struct Ent_ACT_JUMP_TO {
    OrderEntity order;
    u8 jumped;                      /* 0x54 (8002fa08) */
    int entity_id;                  /* 0x58 */
    void *entity;                   /* 0x5c */
    u8 x60[0x70 - 0x60];
    int end_activity;               /* 0x70 */
} Ent_ACT_JUMP_TO;                  /* 0x74 bytes */

typedef struct Ent_ACT_CELEBRATE {
    OrderEntity order;
    int x54, x58;
    u8 x5c;
} Ent_ACT_CELEBRATE;                /* 0x60 bytes */

typedef struct Ent_ACT_ATTACK_INANIMATE {
    OrderEntity order;
    int entity_id;                  /* 0x54 */
    void *object;                   /* 0x58 (800362b0) */
    u8 slot;
    f32 slot_pos[4];                /* 0x60 */
    f32 stand_pos[4];               /* 0x70 */
    f32 slot_yaw;                   /* 0x80 */
} Ent_ACT_ATTACK_INANIMATE;         /* 0x84 bytes */

typedef struct Ent_ACT_PATHFIND_TO_POINT {
    OrderEntity order;
    int target;                     /* 0x54 */
    void *entity;
    int move_style;
    int end_activity;               /* 0x60 */
} Ent_ACT_PATHFIND_TO_POINT;        /* 0x64 bytes */

typedef struct Ent_ACTIVITY_SPAWN_ZOMBIE {
    OrderEntity order;
    int x54;
    u8 started;                     /* 0x58 */
} Ent_ACTIVITY_SPAWN_ZOMBIE;        /* 0x5c bytes */

typedef struct Ent_ACTIVITY_SPAWN_ARES_CLONE {
    OrderEntity order;
    int x54;                        /* set by 802587b8 */
    int x58;
    u8 x5c;
} Ent_ACTIVITY_SPAWN_ARES_CLONE;    /* 0x60 bytes */

typedef struct Ent_ACT_CHANGE_CHARACTER {
    OrderEntity order;
    int new_char_type;              /* 0x54 (8002f450) */
} Ent_ACT_CHANGE_CHARACTER;         /* 0x58 bytes */

typedef struct Ent_ACT_DETECT_DAMAGE {
    OrderEntity order;
    int x54;
    void *entity;                   /* 0x58 (80035d04) */
    struct Character *character;
    void *object;
    u8 bone;                        /* 0x64 */
    u8 x65[3];
    int place[(0x8c - 0x68) / 4];   /* 0x68 */
    int hit_count;                  /* 0x8c */
    u8 x90;
} Ent_ACT_DETECT_DAMAGE;            /* 0x94 bytes */

typedef struct ActLadon {
    OrderEntity order;
    int previous_node, current_node;        /* 0x54 (801e9378) */
    int state, previous_state;
    int step_index;                 /* 0x64 */
    Bits8 flags68;
    u8 x69[3];
    int damage;                     /* 0x6c */
    int unread_70;                      /* 0x70 5, or the number of message 0x12 (801e8f80); no code reads it */
    f32 health_timer;               /* 0x74 */
} ActLadon;                         /* 0x78 bytes */

typedef struct ActRideLadon {
    OrderEntity order;
    int ladon_id;                   /* 0x54 (801ea1d0) */
    void *ladon;
    Bits8 flags5c;                  /* b0 from 801ea294 to 801ea2b0 */
} ActRideLadon;                     /* 0x60 bytes */

typedef struct Ent_SQUAD_ACT_ATTACK {
    SquadOrderEntity order;
    int target_id, attack_kind, x64;    /* 0x5c (8026dacc) */
    int x68, x6c, move_style;
} Ent_SQUAD_ACT_ATTACK;             /* 0x74 bytes */

typedef struct Ent_SQUAD_ACT_PATROL {
    SquadOrderEntity order;
    int waypoint_id, move_style, end_activity;    /* 0x5c (8026dc30) */
} Ent_SQUAD_ACT_PATROL;             /* 0x68 bytes */

/* ---- areas ---- */

typedef struct Ent_HYDRA_TRIPWIRE {
    AreaEntity area;
    int number;                     /* 0x44 */
    void *inside;
} Ent_HYDRA_TRIPWIRE;               /* 0x4c bytes */

typedef struct Ent_CA_ZONE {
    AreaEntity area;
    u8 note;                        /* 0x44 (80226ce8) */
    f32 range;
    int kind;
} Ent_CA_ZONE;                      /* 0x50 bytes */

typedef struct Ent_FLAMMABLE_AREA {
    AreaEntity area;
    f32 pos[4];                     /* 0x44 (8022ce64) */
    int burn_time;                  /* 0x54 */
    int flame_part_a, flame_part_b, flame_part_c;
    int model;                      /* 0x64 (8022c88c) */
    int clip;
    void *hull;                     /* 0x6c (8022c6c4) */
    f32 time;                       /* 0x70 */
    int fire;
    int start_fire;
    u8 starting;                    /* 0x7c */
    int body;                       /* 0x80 */
    u8 has_body;
    f32 matrix[4][4];               /* 0x88 (8022c88c) */
    void *sound_link[2];            /* 0xc8 */
    Bits8 sound_flags;
    int xd4;
} Ent_FLAMMABLE_AREA;               /* 0xd8 bytes */

/* characters, and how often each is named */
typedef struct AreaTargets {
    struct Character **keys;
    u32 capacity;
    u32 *refs;
    u32 ref_capacity;
    u32 count;
} AreaTargets;                      /* 0x14 bytes */
typedef struct Ent_TARGET_ACQUIRE_AREA {
    AreaEntity area;                /* area.alliance_group: the group of the characters it looks for (801d0528) */
    struct Character **characters;  /* 0x44 (801d0348) */
    u32 capacity;
    int count;
    int index, visited;
    u8 reset;                       /* 0x58 */
    AreaTargets targets;            /* 0x5c */
    AreaTargets pursue_targets;     /* 0x70 (801d0d38) */
    u8 hold_first, awake;           /* 0x84 (801d8478) */
    int formation_area_id;          /* 0x88 */
    void *formation_area;
    u8 triggered;                   /* 0x90 */
    int target_id;
} Ent_TARGET_ACQUIRE_AREA;          /* 0x98 bytes */

typedef struct Ent_FORMATION_AREA {
    Entity entity;
    u32 entity_id;                  /* 0x14 */
    u8 armed;
    int guard_wait_arg;             /* 0x1c (801d8478) */
    struct Character **members;     /* 0x20 the formation, include/include/formation_area.h */
    u32 capacity;
    u32 count;
    int x2c, x30;
    u8 x34;
    f32 pos[4];                     /* 0x38 */
    f32 reach_a, reach_b, heading;  /* 0x48 (801efe60) */
    int focus;                      /* 0x54 the entity it stands round (801efe60, 801efdb8) */
    u8 formation_armed;
    u8 x59[0x9c - 0x59];
    f32 radius;                     /* 0x9c (801efe60) */
    int aim_mode, mode;
} Ent_FORMATION_AREA;               /* 0xa8 bytes */

typedef struct Ent_SET_USE_TARGET {  /* set-up 801be794 */
    AreaEntity area;
    f32 position[4];                /* 0x44 */
    f32 offset[4];
    u8 turned;                      /* 0x64 */
    f32 heading;                    /* 0x68 */
    int mode;                       /* 0x6c (801bebd4) */
    f32 delay, hold;
    int key_rule;                   /* 0x78 (801bea48) */
    int x7c;
    int refused_target;             /* 0x80 */
    char *text;                     /* 0x84 */
    int marker_id;                  /* 0x88 (801be988) */
    int condition, name, alliance_group;    /* 0x8c */
    int clip_id;                    /* 0x98 (801bebd4) */
    struct Character *user;         /* 0x9c */
    int state;                      /* 0xa0 */
    f32 start;                      /* 0xa4 (801bea48) */
    int marker;                     /* 0xa8 the entity marker_id names */
    u8 without_shot;                /* 0xac */
} Ent_SET_USE_TARGET;               /* 0xb0 bytes */

typedef struct Ent_HURT {           /* set-up 8022d690 */
    AreaEntity area;
    int damage;                     /* 0x44 */
    u32 interval;
    int kind;                       /* 0x4c */
    int who;                        /* 0x50 */
    const char *name;
    u32 alliance;
    u32 slot_count;                 /* 0x5c */
    struct Character *slot[20];     /* 0x60 */
    f32 timer[20];                  /* 0xb0 */
} Ent_HURT;                         /* 0x100 bytes */

typedef struct Ent_SPATIAL_TRIGGER {        /* 801d0044 */
    AreaEntity area;
    int x44;
    u32 trigger_delay, remove_delay;        /* 0x48 */
    int x50;
    int once;                       /* 0x54 (801d00d0) */
    int x58, x5c, x60;
    void *pending_arg;              /* 0x64 */
    f32 start_time;
} Ent_SPATIAL_TRIGGER;              /* 0x6c bytes */

typedef struct Ent_COUNTER_AREA {   /* set-up 8023d884 */
    AreaEntity area;
    int counted;                    /* 0x44 */
    u32 low;
    int low_target;
    u32 high;                       /* 0x50 */
    int high_target;
    int below_target;
    u32 count;                      /* 0x5c */
} Ent_COUNTER_AREA;                 /* 0x60 bytes */

typedef struct Ent_BALLISTA3 {
    AreaEntity area;
    int kind;                       /* 0x44 from here on as in the description (8018f6e8); 2 is the lighting gun (80191bcc) */
    f32 pos[4];                     /* 0x48 */
    f32 start_yaw;                  /* 0x58 (8018f9b0) */
    int base_index, spin_index, tilt_index;
    f32 use_offset[4];              /* 0x68 (80190204) */
    f32 gunner_offset[4];
    f32 pivot[4];                   /* 0x88 */
    f32 muzzle_offset[2][4];        /* 0x98 */
    u32 muzzles;                    /* 0xb8 (80191a80) */
    f32 step_degrees;
    f32 shot_time;                  /* 0xc0 */
    u32 shots_per_load;
    f32 reload_time;
    int attach_trigger;             /* 0xcc (801910e0) */
    int detach_trigger;             /* 0xd0 (801911f4) */
    u32 load_count;                 /* 0xd4 */
    int reload_start_trigger;
    int reload_end_trigger;         /* 0xdc */
    f32 post_reload_delay;
    int destroyed_master;           /* 0xe4 the entity switched on when it explodes (8018fce0), a MASTER in the level files */
    u8 has_rigid_body;
    int body_name, world_index;     /* 0xec (8018f864) */
    u8 has_flipbook;                /* 0xf4 (8018f9b0) */
    int flipbook_index;
    int linked_entity;              /* 0xfc (8018fe78) */
    u8 x100[0x10c - 0x100];
    f32 pitch, yaw;                 /* 0x10c (80190204) */
    f32 x114, x118;
    int x11c, x120;
    u8 x124, x125;
    f32 eye[4];                     /* 0x128 */
    f32 focus[4];                   /* 0x138 */
    f32 focus_size;                 /* 0x148 (801910e0) */
    f32 gunner[4];                  /* 0x14c */
    f32 gunner_yaw, gunner_pitch;   /* 0x15c */
    f32 use_point[4];               /* 0x164 */
    f32 muzzle_pos[2][4];           /* 0x174 */
    void *order;                    /* 0x194 the order of the one who uses it */
    struct Character *player;       /* 0x198 who stands at it (8018f8c0) */
    int x19c;
    u32 shots_left, loads_left;     /* 0x1a0 */
    u32 reload_ticks;
    u32 shot_delay;                 /* 0x1ac */
    u8 on_display;                  /* 0x1b0 (80190e50) */
    u8 hidden;
    u8 fire_held;                   /* 0x1b2 (80191a78) */
    u8 player_controlled;
    u32 body;                       /* 0x1b4 its number in the RigidBodies 8038d280 (8018f9b0) */
    u32 muzzle_index;               /* 0x1b8 the one that shoots (80191a80, 800385e0) */
} Ent_BALLISTA3;                    /* 0x1bc bytes */

/* ---- places ---- */

typedef struct Ent_POSITION_MARKER {        /* set-up 802276fc; Ent_HYDRA_TARGET has no more members than this */
    Entity entity;
    f32 pos[4];                     /* 0x14 */
    int next_id;                    /* 0x24 the marker after this one (8022777c) */
    int node_id;                    /* 0x28 becomes its number (80227730) */
    int wait_time;
    f32 yaw;                        /* 0x30 */
} Ent_POSITION_MARKER;              /* 0x34 bytes */

typedef struct Ent_LADDER_POSITION_MARKER {
    Ent_POSITION_MARKER base;
    int ladder_id;                  /* 0x34 (801d7f48) */
    Entity *ladder;
} Ent_LADDER_POSITION_MARKER;       /* 0x3c bytes */

typedef struct Ent_USE_PACKAGE {    /* set-up in 802708cc */
    Entity entity;
    f32 position[4];                /* 0x14 */
    u8 trigger_entity;              /* 0x24 */
    int entity_id;                  /* 0x28 */
    int place_id;
    f32 ground_position[4];         /* 0x30 (801bf3a8) */
    f32 yaw;                        /* 0x40 (801bf1b8) */
    f32 duration;                   /* 0x44 */
    f32 remaining;
    u8 use_animation;               /* 0x4c */
    u8 duration_set;
    int x50;
} Ent_USE_PACKAGE;                  /* 0x54 bytes */

typedef struct Ent_PLAYER_BLOCK {   /* set-up 8028f6a0 */
    ListedEntity base;
    int x20, x24, x28, x2c, x30, x34;
    int x38;                        /* cleared by the constructor of the base (80271c4c) */
    f32 pos[4];                     /* 0x3c (8028f7b0) */
    f32 use_radius;                 /* 0x4c (8028f7c8) */
    int x50;
    u8 blocks_all;                  /* 0x54 (8028f6dc) */
} Ent_PLAYER_BLOCK;                 /* 0x58 bytes */

/* ---- models, lights and effects ---- */

typedef struct Ent_CAMERA {
    ListedEntity base;
    void *info;                     /* 0x20 (80170b30) */
    f32 pos[4];                     /* 0x24 (80170d20) */
    f32 time;                       /* 0x34 (80170e74) */
    u32 start_frame;
    u8 events_off;                  /* 0x3c no timed event while set (80170e74) */
    f32 end_time;                   /* 0x40 */
    u8 end_waiting;
    f32 fade_out_time;              /* 0x48 */
    u8 fade_out_waiting;
    f32 timed_trigger_time;         /* 0x50 */
    u8 timed_trigger_waiting;
    Entity *target;                 /* 0x58 */
    u8 done, started;               /* 0x5c */
    u8 x5e;
    u8 x5f[0x80 - 0x5f];
    int x80;
    int x84, x88;
} Ent_CAMERA;                       /* 0x8c bytes */

typedef struct Ent_FLIPBOOK {
    Entity entity;
    struct Flipbook *flipbook;      /* 0x14 */
} Ent_FLIPBOOK;                     /* 0x18 bytes */

typedef struct Ent_EXPLOSION {
    Entity entity;
    f32 pos[4];                     /* 0x14 (8022bf20) */
    int damage;                     /* 0x24 */
    f32 radius;
    int type;                       /* 0x2c */
    int at_entity;
    int x34;
} Ent_EXPLOSION;                    /* 0x38 bytes */

typedef struct Ent_SAMPLED_EFFECT {
    Entity entity;
    char *name;                     /* 0x14 (802348b0) */
    f32 pos[4];                     /* 0x18 */
    int kind;                       /* 0x28 (80234ac0) */
    int mid_flow;
    int handle;                     /* 0x30 */
    void *sound;
    void *cloud;                    /* 0x38 */
} Ent_SAMPLED_EFFECT;               /* 0x3c bytes */

typedef struct Ent_TORCH {
    ListedEntity base;
    int x20, x24, x28, x2c, x30, x34, x38, x3c;
    int light_count;                /* 0x40 (8023548c) */
} Ent_TORCH;                        /* 0x44 bytes */

typedef struct Ent_COLLISION {
    Entity entity;
    u8 start_enabled, enabled;      /* 0x14 */
    u8 x16[2];
    int group;
} Ent_COLLISION;                    /* 0x1c bytes */

typedef struct Ent_HEAT_HAZE_EFFECT {
    Entity entity;
    u8 on;                          /* 0x14 */
} Ent_HEAT_HAZE_EFFECT;             /* 0x18 bytes */

typedef struct Ent_ANIMATION {
    Entity entity;
    const void *listener_vtbl;      /* 0x14 told when a clip ends */
    f32 pos[4];                     /* 0x18 (80227fb0) */
    f32 yaw;
    int model;                      /* 0x2c */
    const char *clip;
    u8 back_and_forth;              /* 0x34 */
    u8 placed;
    u32 parent_id;                  /* 0x38 */
    int body;                       /* 0x3c index into the RigidBodies */
} Ent_ANIMATION;                    /* 0x40 bytes */

typedef struct Ent_CAMERA_SHAKE {
    Entity entity;
    f32 seconds;                    /* 0x14 (801711ac) */
    f32 strength;
} Ent_CAMERA_SHAKE;                 /* 0x1c bytes */

typedef struct Ent_ANIMATED_CAMERA_DATA {
    ListedEntity base;
    void *keys;                     /* 0x20 (801712a4) */
    u32 count;
    f32 time;
    u32 index;                      /* 0x2c */
    f32 fraction;
} Ent_ANIMATED_CAMERA_DATA;         /* 0x34 bytes */

typedef struct Ent_SOUND_INSTANCE {
    ListedEntity base;
    void *controller;               /* 0x20 (8017ddbc) */
    Bits8 flags24;
    u8 x25[3];
    u32 spread;                     /* 0x28 */
    f32 base_pos[4];                /* 0x2c */
    f32 position[4];                /* 0x3c */
    u32 counter;
} Ent_SOUND_INSTANCE;               /* 0x50 bytes */

typedef struct Ent_APPLY_EFFECT_TO_CHARACTER {
    Entity entity;
    int character_id;               /* 0x14 (80239b00) */
    int effect;
} Ent_APPLY_EFFECT_TO_CHARACTER;    /* 0x1c bytes */

typedef struct Ent_RADAR_PULSE {
    ListedEntity base;
    f32 *times;                     /* 0x20 (801f63b8) */
    u32 times_size;
    f32 *timers;                    /* 0x28 */
    u32 timers_size;
    int *targets;                   /* 0x30 */
    u32 targets_size;
    u8 shown;                       /* 0x38 the dots are on the radar (801f65d8) */
} Ent_RADAR_PULSE;                  /* 0x3c bytes */

typedef struct Ent_LIGHTSOURCE {
    Entity entity;
    f32 pos[4];                     /* 0x14 (802316f4) */
    u8 x24;
    f32 yaw;                        /* 0x28 */
    int kind;
    f32 colour[4];                  /* 0x30 */
    f32 range;                      /* 0x40 */
    u8 enabled;
    u8 x45[3];
    u16 light;                      /* 0x48 its number in the scene lighting */
} Ent_LIGHTSOURCE;                  /* 0x4c bytes */

typedef struct Ent_ARES_FIREBALL {
    ListedEntity base;
    u8 x20[0x34 - 0x20];
    f32 x34;
    u8 x38[8];
    f32 x40[50][4];                 /* 0x40 */
    u8 x360[0x42e - 0x360];
    u8 x42e;
} Ent_ARES_FIREBALL;                /* 0x430 bytes */

/* ---- the screen, texts and sounds ---- */

typedef struct Ent_HEALTH_BAR {
    Entity entity;
    char colour;                    /* 0x14 (801f5104) */
    char *text;                     /* 0x18 */
    char gauge_kind, is_gauge;
} Ent_HEALTH_BAR;                   /* 0x20 bytes */

typedef struct Ent_KILL_O_METER {
    Entity entity;
    int x14;
    char x18, x19;
} Ent_KILL_O_METER;                 /* 0x1c bytes */

typedef struct Ent_INFOTEXT_LABELLED {
    ListedEntity base;
    void *text;                     /* 0x20 (801d134c) */
    u32 frame, frames;
    u8 as_text_pair;                /* 0x2c */
    void *sound;                    /* 0x30 (801d130c) */
    s8 start_sound;
} Ent_INFOTEXT_LABELLED;            /* 0x38 bytes */

typedef struct Ent_VOICEOVER {
    ListedEntity base;
    int unread_20, speaker_id;      /* 0x20 copy of unread_34 (801d1640) */
    char *text, *sound_name;        /* 0x28 (801d1434) */
    u8 show_speaker;                /* 0x30 (801d1bf0) */
    int unread_34, unread_38, priority;
    f32 seconds, radius;            /* 0x40 (801d1640, 801d1834) */
    int sound, speaker;             /* 0x48 (801d1640) */
    u32 frame, frames;              /* 0x50 (801d1834, 801d1bf0) */
    u8 start_sound, in_range;       /* 0x58 */
} Ent_VOICEOVER;                    /* 0x5c bytes */

typedef struct Ent_GENERIC_CHAT_MANAGER {
    ListedEntity base;
    u8 x20[4];
    int state;                      /* 0x24 0 = nothing playing (801d2944) */
    char *x28[8];                   /* arrays of 0x14 and 0x28 bytes (801d21dc) */
    int x48, x4c, x50, x54, x58, x5c;
    int x60, x64, x68;
    u8 x6c;
} Ent_GENERIC_CHAT_MANAGER;         /* 0x70 bytes */

typedef struct Ent_FADE_OUT {
    Entity entity;
    u8 r, g, b;                     /* 0x14 red, green, blue of the level record (8026cd90) */
    f32 seconds;                    /* 0x18 (8026cd90, 8022c28c) */
} Ent_FADE_OUT;                     /* 0x1c bytes */

typedef struct Ent_FADE_IN {
    Entity entity;
    f32 seconds;                    /* 0x14 (8022c384) */
} Ent_FADE_IN;                      /* 0x18 bytes */

typedef struct Ent_FLASH { Entity entity; } Ent_FLASH;                      /* 0x14 bytes */
typedef struct Ent_DREAM_SEQUENCE { Entity entity; } Ent_DREAM_SEQUENCE;    /* 0x14 bytes */

/* ---- pickups and weapons ---- */

typedef struct Ent_NEG_PICKUP {
    ListedEntity base;
    u8 shots[6][0x4c];              /* 0x20 (8017b990) */
    int x1e8, x1ec;
    Bits8 x1f0;
    int x1f4;
} Ent_NEG_PICKUP;                   /* 0x1f8 bytes */

typedef struct Ent_AUTO_PICKUP_GENERATOR {
    ListedEntity base;
    int *markers;                   /* arrays of marker_count elements (8017cf60) */
    u8 *x24;
    u8 marker_count, drops, x2a, next_marker;    /* 0x28 (8017d1a4) */
    int pickup_kind;                /* 0x2c (80270310) */
    f32 period, time_left;
} Ent_AUTO_PICKUP_GENERATOR;        /* 0x38 bytes */

typedef struct Ent_AUTO_PICKUP_DROP_MARKER {
    Entity entity;
    int x14;
    f32 pos[3];                     /* 0x18 */
    f32 x24;
    int x28;
} Ent_AUTO_PICKUP_DROP_MARKER;      /* 0x2c bytes */

typedef struct Ent_ACQUIRE_WEAPON {
    Entity entity;
    int weapon;                     /* 0x14 (801779ec) */
    u8 given;
} Ent_ACQUIRE_WEAPON;               /* 0x1c bytes */

typedef struct Ent_EXPERIENCE {
    Entity entity;
    int x14, x18;
    u8 x1c, x1d;
} Ent_EXPERIENCE;                   /* 0x20 bytes */

/* ---- switches and the level ---- */

typedef struct Ent_PROPERTY_CHANGE {
    Entity entity;
    u32 change;                     /* 0x14 (80176080) */
} Ent_PROPERTY_CHANGE;              /* 0x18 bytes */

typedef struct Ent_PROPERTY_CHANGE_RELAY {
    Ent_PROPERTY_CHANGE base;
    int target_count, target_ids;   /* number and list of those it passes the change to (801763d8) */
} Ent_PROPERTY_CHANGE_RELAY;        /* 0x20 bytes */

typedef struct Ent_MASTER_MANAGER {
    Entity entity;
    int mode;                       /* 0x14 (80176aa8) */
} Ent_MASTER_MANAGER;               /* 0x18 bytes */

typedef struct Ent_ACTIVITY_FORWARDER {
    Entity entity;
    int name;                       /* 0x14 (801774dc) */
} Ent_ACTIVITY_FORWARDER;           /* 0x18 bytes */

typedef struct Ent_PF_LINKER {
    Entity entity;
    int mode;                       /* 0x14 (8026fc34) */
    void *x18, *x1c;                /* the two links it switches (801777c4) */
} Ent_PF_LINKER;                    /* 0x20 bytes */

typedef struct Ent_CHECKPOINT {
    Entity entity;
    char *name;                     /* 0x14 (8028ea1c) */
    int number;
    u32 character_limit;
    int characters_kept_free;       /* 0x20 */
    int path_budget, target_budget, walk_budget;
    void *x30;                      /* 8028eaf8 */
} Ent_CHECKPOINT;                   /* 0x34 bytes */

typedef struct Ent_BREAKPOINT {     /* all its functions are empty */
    Entity entity;
    int x14;                        /* allocated, but not used (80177854, 80177918, 80177920) */
} Ent_BREAKPOINT;                   /* 0x18 bytes */

typedef struct Ent_LIMITER {
    Entity entity;
    u8 group;                       /* 0x14 (80227924) */
    int start_limit, limit;         /* 0x18 */
    u8 active;                      /* 0x20 */
} Ent_LIMITER;                      /* 0x24 bytes */

typedef struct Ent_SWITCH_LEVEL {
    Entity entity;
    int x14;
} Ent_SWITCH_LEVEL;                 /* 0x18 bytes */

typedef struct Ent_REMOVE_ALL_CORPSES { Entity entity; } Ent_REMOVE_ALL_CORPSES;    /* 0x14 bytes */

typedef struct LadonManager {
    ListedEntity base;
    int never_set, decay;           /* 0x20 tested by 801e8408 like decay, but only -1 is ever stored; 0x24 a LadonDecay (801e8e50) */
    struct ActLadon *ladon;         /* 0x28 (801ea058) */
    struct ActRideLadon *ride_ladon;
    void *roof_gun;                 /* 0x30 (801e84cc) */
    Bits8 flags34;
    u8 x35[3];
    struct { int key, next, target_id, trigger_id; } markers[180];      /* 0x38 (801e9290) */
    int marker_count;               /* 0xb78 */
    int message_type;               /* 0xb7c (801e8f80) */
    int unread_b80, xb84;
    u8 xb88[0xb98 - 0xb88];
    int xb98;
    f32 xb9c, xba0;
    f32 unread_ba4;                       /* 801e8390, 801e8408 store a float */
    int message_arg;                /* 0xba8 */
} LadonManager;                     /* 0xbac bytes */

#endif
