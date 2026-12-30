/* shared/character.h - Character, the soldier / monster / player object: 0xea0 bytes (stride at 8005c86c), class table 803164dc,
 * constructor 8003fa74, start values 80044474. This is the only definition of its layout. */
#ifndef SHARED_CHARACTER_H
#define SHARED_CHARACTER_H
#include "include/shared/types.h"
#include "include/shared/entity.h"
#include "include/shared/anim_player.h"
#include "include/shared/activity.h"
#include "include/shared/health.h"
#include "include/shared/path_body.h"
#include "include/shared/combat_manager.h"
struct PlayerProgress; struct PowerState; struct SpawnDef; struct Order; struct Cell; struct Crowd; struct Ladder;
/* place in the list of a collision grid cell (80049390, 800494a0) */
typedef struct CellLink {
    struct Character *self;
    struct Cell *cell;
    struct Character *prev;
    struct Character *next;
} CellLink;
/* list with room for a number of entries (80049c1c, 80049b80) */
typedef struct CharacterList { struct Character **items; int room; } CharacterList;
typedef struct FloatList { f32 *items; int room; } FloatList;
/* bump allocator for orders, the combat manager and the AI modules (800405b0, 80044474) */
typedef struct ModulePool { u8 data[0x81c]; int used; } ModulePool;
typedef struct Character {
    const void *vtbl;               /* 0x000 +0x00..+0x13 are the members of Entity */
    u16 x4;                         /* 0x004 */
    u16 uid;                        /* 0x006 handle; others remember a character as pointer and uid */
    void *x8;                       /* 0x008 */
    struct Entity *parent;          /* 0x00c */
    u16 set_control_id;             /* 0x010 */
    Bits8 ent_flags;                /* 0x012 b0 enabled */
    u8 x13;
    V4 pos;                         /* 0x014 */
    V4 vel;                         /* 0x024 p += v dt + g dt^2 / 2 (80040bec) */
    V4 gravity;                     /* 0x034 y = -30 */
    u8 gravity_enabled;             /* 0x044 0: 80040bec moves by the speed alone */
    u8 x45[3];
    f32 sin_yaw;                    /* 0x048 (80040bec) */
    f32 cos_yaw;                    /* 0x04c */
    f32 yaw;                        /* 0x050 heading, radians */
    f32 scale;                      /* 0x054 reach is multiplied by it (80023444) */
    V4 prev_pos;                    /* 0x058 position before the move (80045e44) */
    M44 xform;                      /* 0x068 */
    f32 radius;                     /* 0x0a8 */
    f32 height;                     /* 0x0ac */
    f32 reach_sq;                   /* 0x0b0 (8004423c) */
    unsigned int kind_flags;        /* 0x0b4 flags of the character type (8004639c) */
    int kind_class;                 /* 0x0b8 class of the character type (8004632c) */
    struct PlayerProgress *progress;    /* 0x0bc player only */
    struct PowerState *power;       /* 0x0c0 power bar and rage meter */
    int char_type;                  /* 0x0c4 CharacterType, 0 = Spartan */
    struct SpawnDef *spawn_point;   /* 0x0c8 the spawn point (Ent_CHARACTER) that made it (table 8032c0f4) */
    u8 xcc[0xe0 - 0xcc];
    AnimPlayer anim;                /* 0x0e0 */
    struct Skeleton **weapon_anims; /* 0x1c0 one set for each weapon (800441f8, 80056090) */
    u8 yaw_changed;                 /* 0x1c4 */
    u8 x1c5[3];
    V4 ground_normal;               /* 0x1c8 (80042258) */
    V4 to_eye;                      /* 0x1d8 camera eye minus position (800471f0) */
    V4 wall_normal;                 /* 0x1e8 point of contact handed over by 80042f34; 0, 1, 0 = none */
    V4 spawn_pos;                   /* 0x1f8 from the placement data (80044474) */
    V4 move_goal;                   /* 0x208 (8001e704) */
    f32 wall_time;                  /* 0x218 seconds against a wall (80042f34, 80041ecc) */
    f32 slope_time;                 /* 0x21c seconds on ground that is too steep (80041ecc) */
    s16 platform;                   /* 0x220 -1 = none (80042258) */
    s16 area;                       /* 0x222 walk area, -1 = none (8008a36c) */
    f32 ground_y;                   /* 0x224 height of the ground below (800461a8) */
    f32 ceiling_y;                  /* 0x228 (80042258) */
    f32 corpse_time;                /* 0x22c (8005c25c, 8005c9d0) */
    u8 group_at_death;              /* 0x230 (8004669c, 80046410) */
    u8 previous_group;              /* 0x231 (80048ac4) */
    u8 alliance_group;              /* 0x232 index into the alliance table 8038ca98 */
    Bits8 flags233;                 /* 0x233 b0 not in use, b1 dead */
    Bits8 flags234;                 /* 0x234 b0 airborne, b1 lying on the ground */
    Bits8 flags235;                 /* 0x235 b2 against a wall, b4 blocking, b5 hit while blocking */
    Bits8 flags236;                 /* 0x236 b6 move_goal is set */
    u8 kill_flag;                   /* 0x237 the player made the last hit (8004669c) */
    u8 death_trigger_pending;       /* 0x238 set by the kill (8004669c); 8005ce28 and 80046ad0 clear it and trigger its entity */
    Bits8 flags239;                 /* 0x239 */
    Bits8 flags23a;                 /* 0x23a b6 simple damage path (8004adf0) */
    Bits8 flags23b;                 /* 0x23b */
    f32 nearness_unread;                /* 0x23c -0.5 near the target, else -6 (80138374); no code reads it */
    s8 hang_time;                   /* 0x240 frames the airborne state still lasts, 0 = no limit (800431b0, extsb) */
    u8 x241[3];
    int ground_surface;             /* 0x244 (80042258) */
    struct Character *next_corpse;  /* 0x248 */
    ActivitySlot activity;          /* 0x24c */
    void *carried_object;           /* 0x2d0 (800498c0) */
    char *text;                     /* 0x2d4 message shown for it (80049998) */
    int walk_activity;              /* 0x2d8 WalkTo object (800ed4c0, 800edea0): activity id it last saw, 0xd3 = none */
    int walk_state;                 /* 0x2dc */
    struct Character *walk_owner;   /* 0x2e0 */
    V4 steer;                       /* 0x2e4 steering target */
    f32 never_set;                  /* 0x2f4 read by 8003128c alone */
    u8 x2f8[4];
    f32 steer_yaw;                  /* 0x2fc heading to it (800434c0) */
    f32 steer_turn;                 /* 0x300 steer_yaw - yaw, wrapped */
    f32 steer_radius_sq;            /* 0x304 squared arrival radius (80017e34) */
    Bits8 flags308;                 /* 0x308 */
    u8 x309[3];
    Bits8 state30c;                 /* 0x30c b0 being hit or helpless, b1 attacking, b2 rolling or dodging, b3 shield / bash, b4 moving */
    u8 x30d[3];
    Health health;                  /* 0x310 */
    PathBody path;                  /* 0x450 */
    unsigned int crowd_key;         /* 0x51c the group of characters it belongs to and its key (80146550) */
    struct Crowd *crowd;            /* 0x520 */
    struct Character *chain_self;   /* 0x524 object handed to 8016bbf8: itself, previous, next */
    struct Character *prev_in_crowd;    /* 0x528 */
    struct Character *next_in_crowd;    /* 0x52c */
    s8 queue_count;                 /* 0x530 orders waiting (80043ff4) */
    u8 x531[3];
    struct Order **queue;           /* 0x534 */
    int queue_room;                 /* 0x538 */
    struct Order *order_cur;        /* 0x53c */
    struct Order *order_idle;       /* 0x540 */
    struct Order *order_next;       /* 0x544 default reaction order (800405b0) */
    struct CombatManager *combat_mgr;   /* 0x548 */
    struct Order *input_order;      /* 0x54c player only (80044474) */
    struct Order *order_unused;         /* 0x550 only ever 0; released with the others (80043e48, 800456fc) */
    struct Order *order_default;    /* 0x554 input_order for the Spartan, else order_idle (80044474) */
    struct Order *first_order;      /* 0x558 the attached order without a name (80172160); 80044474 starts it */
    struct Order *order_default_start;  /* 0x55c order_default from the start (80043d1c) */
    struct Order *reaction_table;   /* 0x560 (801d8e9c) */
    struct Ladder *ladder;          /* 0x564 (801d6424) */
    int ladder_state;               /* 0x568 */
    Bits8 flags56c;                 /* 0x56c b2 on the ladder (80049a7c) */
    Bits8 flags56d;                 /* 0x56d */
    u8 x56e[2];
    CharacterList nearby;           /* 0x570 characters around it, nearest first */
    FloatList nearby_dist2;         /* 0x578 */
    int nearby_count;               /* 0x580 */
    int nearby_max;                 /* 0x584 */
    CharacterList enemies;          /* 0x588 the same for enemies (800543cc) */
    FloatList enemy_dist2;          /* 0x590 */
    int enemy_count;                /* 0x598 */
    int enemy_max;                  /* 0x59c */
    f32 hit_radius;                 /* 0x5a0 0.35 + z of the size (8004423c); two of them are compared with a distance (8014e118) */
    V3 push;                        /* 0x5a4 movement added once (80041c88) */
    u8 x5b0[4];
    struct Character *attack_target;    /* 0x5b4 (80022df4); not pushed away from it (80041c88) */
    u8 drop_types[4];               /* 0x5b8 (80046d04) */
    int drop_count;                 /* 0x5bc */
    struct Character *aim_target;   /* 0x5c0 (801d9f38) */
    unsigned int aim_target_uid;    /* 0x5c4 */
    u8 shots_fired;                 /* 0x5c8 (800a5bbc; no extsb at 800a5cf4) */
    u8 x5c9[3];
    int loaded;                     /* 0x5cc an arrow is on the bow (800a6f90) */
    Bits8 flags5d0;                 /* 0x5d0 b1 blocking, b3 invulnerable */
    Bits8 flags5d1;                 /* 0x5d1 */
    u8 x5d2[2];
    V4 blast_pos;                   /* 0x5d4 place of the blast that hit it, while flags5d1.b3 is set (800ddb6c, 800ac150) */
    struct Character *last_attacker;    /* 0x5e4 valid while its uid is last_attacker_uid */
    unsigned int last_attacker_uid; /* 0x5e8 */
    u8 trail_colour[4];             /* 0x5ec of its weapon trail, while flags5d1.b0 is set (8018a4c8) */
    void *aimed_entity;             /* 0x5f0 what the player points at, any entity (800563d8, 8005650c) */
    int weapon_kind;                /* 0x5f4 0 sword, 1 spear, 2 axe, 3 twin swords */
    int second_volume_index;        /* 0x5f8 */
    u8 missile_hits;                /* 0x5fc */
    u8 incoming;                    /* 0x5fd projectiles under way to it (80040aac) */
    u8 failed_count;                /* 0x5fe (801d9bc8) */
    u8 x5ff;
    f32 missile_yaw;                /* 0x600 heading of the last projectile sent at it (80040aac, 801af14c, 801b782c) */
    struct Character *prev_free;    /* 0x604 lists of 8005bf10, 8005c168, 80093f24 */
    struct Character *next_free;    /* 0x608 */
    struct Cell *prev_cell;         /* 0x60c cell before the move (80045e44) */
    CellLink link;                  /* 0x610 */
    ModulePool pool;                /* 0x620 */
    u8 highlights[0x2c];            /* 0xe40 object of 800e2484 */
    u8 sliding;                     /* 0xe6c on ground that is too steep (80041050) */
    u8 xe6d[3];
    V4 slide_velocity;              /* 0xe70 (80041050) */
    f32 slide_time;                 /* 0xe80 seconds of sliding so far (80041050) */
    u8 can_jump;                    /* 0xe84 */
    u8 pushed_by_slope;             /* 0xe85 in this step (80041050) */
    u8 xe86[0xea0 - 0xe86];
} Character;
#endif
