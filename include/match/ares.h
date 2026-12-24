/* ares.h - Ares and what belongs to him, for C and C++: AresSpecialModule (his special combat module, constructor 8025d2e4),
 * the group that r13-0x62a8 points to (0x100 bytes, 802582cc), his fireball entity, and the pool of fire effects of the world
 * (r13-0x69c0, +0x124; unit se_ares_fire.cpp).
 * Module: the head is the CombatModule of combat_module.h with the shared Character. steps (+0x58) as 8025e158 walks them. attack
 * choice: 8025f860. phase 0..4 follows his health (8025f860): 25, 30, 0, 20, 15 seconds between attacks (8025f3dc).
 * Group: the fighters he has called up (80258a8c, 802587c0) and the fires that burn on him: effect0, effect1 and effect2 are started by
 * 8025866c, 8025a6e0 and 8025ba00 with the shapes 1, 0 and 2 of AresFire.
 * The event frames of the jump clip (8025b008): 0 landing, 1 take-off, 2 end of the flight.
 * A source with its own V3 / V4 defines SHARED_OWN_V3 / SHARED_OWN_V4 first (shared/types.h). */
#ifndef MATCH_ARES_H
#define MATCH_ARES_H

#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "include/shared/combat_manager.h"

/* entity ET_ARES_FIREBALL (table 8033df40): follows its owner and leaves a burning trail */
typedef struct AresFireball {
    Entity entity;
    struct AresFireball *prev;      /* 0x14 update list (8025c47c) */
    struct AresFireball *next;
    u8 active;                      /* 0x1c on the update list; 8025e158 tests it before the end of the attack */
    u8 x1d[3];
    V4 pos;                         /* 0x20 */
    f32 yaw;                        /* 0x30 */
    f32 elapsed;                    /* 0x34 frame times added up (8025c588) */
    Character *owner;               /* 0x38 whom it follows (8025cd3c) */
    u8 stopped;                     /* 0x3c no longer moves, the trail burns out (8025cee0, 8025cf28) */
    u8 x3d[3];
    V4 point[50];                   /* 0x40 the trail, a ring */
    f32 time[50];                   /* 0x360 when each point was made */
    u16 head;                       /* 0x428 newest point */
    u16 reader;                     /* 0x42a point the walk of 8025c588 stands on */
    u8 tick;
    u8 wrapped;                     /* 0x42d the ring has been filled once */
    u8 started;
} AresFireball;

/* one of the fires that burn on Ares; index into AresFires.items, -1 none */
typedef struct AresEffect {
    int fire;
    int frames;                     /* counted down by 80258434; the fire may go out at 0 */
    u8 on;
} AresEffect;

typedef struct Ares {
    Character *fighter[50];
    Character *leader;              /* 0xc8 Ares himself */
    Entity *cloner_spawner;         /* 0xcc "_Spawner_%s_Cloners" (802583b4) */
    AresFireball *fireball;         /* 0xd0 set by the fireball itself (8025c54c) */
    int extra_shine;                /* 0xd4 added to the brightness of his kind for one frame (800969d8) */
    s8 next_set3;                   /* 0xd8 next entry of the table of 3 character types 8033dd4c (80258dac) */
    s8 next_set6;                   /* 0xd9 the same for the table of 6, 8033dd94 */
    AresEffect effect0;             /* 0xdc shape 1 */
    AresEffect effect1;             /* 0xe8 shape 0 */
    AresEffect effect2;             /* 0xf4 shape 2 */
} Ares;                             /* 0x100 bytes */

/* one fire of the pool: 32 points that sprite effects hang on (start 8026238c, frame step 80262f28) */
typedef struct AresFireSprite {
    char p0[0x54];
    int life;                       /* 0x54 (80262ea0) */
    int color;
} AresFireSprite;
typedef struct AresFire {
    V4 point[32];
    Character *owner;               /* 0x200 */
    int shape;                      /* 0x204 0 along the bones, 1 a ring at bone 12, 2 along the weapon */
    u8 fading;                      /* 0x208 set when the handles are stopped (80263a28) */
    u8 x209[3];
    f32 time_left;                  /* 0x20c -1 burns on */
    int index;                      /* 0x210 place in the pool (80262cc8) */
    int handle_count;               /* 0x214 */
    int handles[32];                /* 0x218 of the sprite effects */
    AresFireSprite sprites[0x200];  /* 0x298 */
    f32 angle;                      /* 0xba98 of the ring */
    f32 phase;                      /* 0xba9c way along the weapon */
    f32 jitter[16];                 /* 0xbaa0 */
} AresFire;                         /* 0xbae0 bytes */
typedef struct AresFires {
    int capacity;
    int count;
    AresFire *items;
    AresFire **active;
} AresFires;


typedef struct AresSpecialModule {
    const void *vtbl;
    int x4;
    const void *update_cb;
    const void *late_update_cb;
    const void *run_cb;
    const void *release_cb;
    const void *reset_cb;
    int module_index;               /* 0x1c */
    int alt_id;
    int x24;
    CombatManager *manager;         /* 0x28 */
    Character *host;                /* 0x2c */
    struct TargetModule *navigator;
    struct SteeringHelper *steering;
    s16 priority;                   /* 0x38 */
    u8 x3a;
    Character *target;              /* 0x3c */
    int x40;
    f32 time;                       /* 0x44 counted down with the frame time (8025f43c) */
    f32 until;                      /* 0x48 clock at which he goes when his level ends (8025e158) */
    f32 x4c;
    int saved_hp;                   /* 0x50 hp when the last step began */
    f32 heading;                    /* 0x54 */
    int step;                       /* 0x58 */
    int last_attack;                /* 0x5c step 3, 4 or 5; not chosen twice in a row (8025fa68, 8025fad0) */
    int next_step;                  /* 0x60 taken up again after steps 6 and 7 */
    int phase;                      /* 0x64 */
    Entity *part[5];                /* 0x68 the entities "%s_m%d" (8025d2e4) */
    Bits8 flags;                    /* 0x7c b0 he is the leader, b1 a part exists, b2 a new attack may start, b4 phase 0 done, b5 phase 2 done,
                                       b6 until runs */
    u8 x7d[3];
    int holds;                      /* 0x80 message 0x100000 has been posted (8025dee4) */
} AresSpecialModule;

/* his activities, built in the activity slot of a character */
typedef struct Actc5_AwakenDead {   /* table 8033dfb8 */
    ActivityData base;
    Character *target;              /* 0x10 */
    int target_uid;
    f32 radius;                     /* 0x18 within which the dead get up, grows by 10 up to 80 (80259818) */
    f32 fade;                       /* 0x1c */
    u8 used[12];                    /* 0x20 one byte per entry of the two lists of character types */
    int *types_a;                   /* 0x2c (802596e8) */
    int *types_b;
    u8 count_a, count_b;            /* 0x34 */
    s16 max_hits, hits;             /* 0x36 (80259338) */
    u8 done;                        /* 0x3a */
    u8 faded;                       /* 0x3b */
} Actc5_AwakenDead;
typedef struct Actc6_ReviveBody {
    ActivityData base;
    char p10[4];
    u8 loops;                       /* 0x14 the clip starts again when it is over (8025a3a8) */
    u8 burning;                     /* 0x15 8025a3a8 puts the fire out with Burns_Extinguish */
} Actc6_ReviveBody;
typedef struct Actc7_AresPowerJump {    /* table 8033df7c, constructor 8025adfc */
    ActivityData base;
    V4 goal;                        /* 0x10 */
    f32 jump_speed;                 /* 0x20 */
    int state;                      /* 0x24 */
    u8 moving;                      /* 0x28 */
} Actc7_AresPowerJump;
typedef struct Actc8_FireTrail {    /* table 8033df68 */
    ActivityData base;
    Character *target;              /* 0x10 */
    int target_uid;
    u8 launched;                    /* 0x18 the fireball is on its way (8025bcc8) */
    u8 flared;                      /* 0x19 */
} Actc8_FireTrail;

/* entity ET_ACTIVITY_SPAWN_ARES_CLONE (table 8033dfcc), an activity entity: who runs it stands at +0x20 */
typedef struct AresCloneActivity {
    char p0[0x20];
    Character *character;           /* 0x20 */
    char p24[0x5c - 0x24];
    u8 left;                        /* 0x5c set by OnLeave 802589f4, cleared by ResetState 802587ac */
} AresCloneActivity;

#endif
