/* boss_modules.h - the combat modules built only for some characters (801e0018..801e7e68), over combat_module.h, for
 * C and C++. 800e55f4 builds them by the module set of the character (COMBAT_MODULE_SET of BATTLE.TXT, CombatModuleSet
 * in game_enums.h) and shows slot and size of each:
 *   CrassusTacticalModule  CRASSUS, tactical, 0xe0 bytes (constructor 801e0018, update 801e0480, act 801e148c)
 *   InfernusMeleeModule    INFERNUS, melee, 0x4c bytes (801e1b48, update 801e1c5c, act 801e2098)
 *   PowerBlockModule       POWER, CRASSUS and an ARES who is the player, block, 0x7c (801e3868, update 801e3ab8)
 *   PowerTacticalModule    POWER, tactical, 0xc4 bytes (801e3cec, update 801e3df4, act 801e4320)
 *   PowerSpecialModule     POWER, special, 0x54 bytes (801e4590, update 801e4a54, act 801e47bc)
 *   PriestessIdleModule    PRIESTESS, idle, 0xc8 bytes (801e6138, reset 801e62c8, update 801e6eec, act 801e66ec)
 * GoalTacticalModule (named by its vtable; reset 8013c854, act 8013ce10) is the parent of the two tactical ones: it
 * walks to an entity. */
#ifndef MATCH_BOSS_MODULES_H
#define MATCH_BOSS_MODULES_H

#include "match/tactical_module.h"
#include "match/target_module.h"
#include "match/steering_helper.h"
#include "include/power_state.h"
typedef unsigned char uchar;
#include "include/skeleton_generated.h"

#ifdef __cplusplus
#include "include/entity_iface_803145bc.h"
#include "match/G3/hnd.h"
/* entity type 51, vtable 8031b72c (80099ad0, 80099900): blows up at blast_time and hurts what is within radius */
struct BlastEntity : EntityInterface {
    BlastEntity *prev, *next;
    u8 active;
    f32 position[4];
    f32 tick_time, effect_time, blast_time;
    u32 target_id;
    void *target;
    f32 radius;                 /* 0x44 */
};
#else
typedef struct EntityInterface EntityInterface;
typedef struct BlastEntity BlastEntity;
typedef struct H { u32 id; void *obj; AIBits x8; void *p; } H;    /* looping sound of 8018072c, 801806ac and match/G3/hnd.h */
#endif

typedef struct GoalTacticalModule {
    TacticalModule tactical;
    u8 x84[0x8c - 0x84];
    f32 delay;                  /* 0x8c max_delay times a random number (8013ce10) */
    f32 max_delay;
    AIBits x94;
    AIBits x95;
    f32 goal_pos[4];            /* 0x98 where goal stood when the walk began (8013ce10) */
    s32 state;                  /* 0xa8 set by 8013d894 */
    f32 timer;                  /* 0xac counted down with the frame time (8013c8f0) */
    EntityInterface *goal;      /* 0xb0 the entity to walk to: picked by a virtual of the module (8013c8f0) */
    f32 roll_timer;             /* 0xb4 seconds, 1.5 from a roll to the side (8013ce10), counted down by 8013c8f0 */
    f32 goal_radius;            /* 0xb8 times 0.75 the radius given to the steering (8013ce10) */
    s16 state_priority;         /* 0xbc the priority that goes with state (8013d894), used while there is a target */
    AIBits xbe;
} GoalTacticalModule;

/* 801e0094 looks up the entities "%s_Trigger_Medusa", "%s_m%d" (up to 8, kept at 803cc4c4), "%s_Medusa" and
 * "%s_Stopwatch", %s being the name of the module's character. */
typedef struct Stopwatch {
    u8 x0[0x1c];
    u8 running;                 /* 801e0480 scales Medusa's health by left / total while it is set */
    u8 x1d[3];
    f32 total;
    f32 left;
} Stopwatch;

typedef struct CrassusTacticalModule {
    GoalTacticalModule base;
    BlastEntity *blast;         /* 0xc0 801e1128 stores it, 801e1190 clears it when it goes off */
    EntityInterface *trigger;   /* 0xc4 */
    EntityInterface *place;     /* 0xc8 one of the %s_m%d entities, drawn by 801e1a60 */
    Stopwatch *stopwatch;       /* 0xcc */
    AIChar *medusa;             /* 0xd0 */
    f32 power_wait;             /* 0xd4 grows while the power can be used; from 1 on it is used (801e0480) */
    f32 elapsed;                /* 0xd8 grows with the frame time (801e0480) */
    s8 place_count;             /* 0xdc */
    u8 xdd;
    AIBits flags;               /* 0xde b0 set with the message to the manager (801e0480, 801e1840) */
} CrassusTacticalModule;

typedef struct InfernusMeleeModule {
    CombatModule base;
    s32 state;                  /* 0x44 set by 801e2230 */
    f32 delay;                  /* 0x48 counted down with the frame time (801e1c5c) */
} InfernusMeleeModule;

/* +0x44.. as in 8012d4b4, 8012dc28 and 8012de54 */
typedef struct BlockModule {
    CombatModule base;
    AIChar *attacker;           /* 0x44 */
    s32 attacker_uid;           /* 0x48 */
    f32 block_time_left;        /* 0x4c counted down with the frame time, then the block ends (8012d4b4) */
    f32 next_time;              /* 0x50 no new block before this time (8012dc28) */
    f32 next_bash_time;         /* 0x54 (8012f824) */
    f32 shield_time;            /* 0x58 time the shield activity has lasted (8012f3d0) */
    f32 bash_delay;             /* 0x5c */
    f32 until;                  /* 0x60 compared with the clock (8012de54) */
    f32 last_guard_time;        /* 0x64 (8012d4b4) */
    f32 last_type4_arg5_time;   /* 0x68 (8012d744) */
    s32 state;                  /* 0x6c */
    s32 attack_kind;            /* 0x70 argument of message 8 it answers, 11 none (8012e6ac) */
    AIBits flags74;                 /* b3 guarding, b5 held, b7 following (8012dc28) */
    AIBits flags75;
} BlockModule;

typedef struct PowerBlockModule {
    BlockModule block;
    u8 activity_ce_seen;        /* 0x78 8002a10c has been called for the activity 0xce now running (801e3ab8) */
} PowerBlockModule;

typedef struct PowerTacticalModule {
    GoalTacticalModule base;
    struct Pickup *pickup;      /* 0xc0 nearest health or power pickup (801e441c) */
} PowerTacticalModule;

typedef struct PowerSpecialModule {
    CombatModule base;
    f32 last_use_time;          /* 0x44 clock of the last power attack (801e47bc); 8 s must pass (801e4a54) */
    f32 answer_time;            /* 0x48 counted down while the target can use its power (801e4a54) */
    u16 last_hp;                /* 0x4c */
    u8 answer_chance;           /* 0x4e per cent */
    AIBits flags;               /* 0x4f b0 the draw has been made, b1 it was won, b3 ready, b6 the target can use power */
    u8 uses_left;               /* 0x50 set to 4 by 801e4a54, counted down by 801e47bc */
} PowerSpecialModule;

/* Table 803317d8, destructor 801e5828, reset 801e579c, end 801e58d0, update 801e5bd8 (Charge::Update). */
typedef struct Charge {
    const void *vtbl;
    f32 time;
    f32 x8;
    f32 saved_hitbox;           /* the owner's Skeleton.hitbox_cfg[4], which is 2.0 while the charge runs */
    f32 full;
    f32 gauge;
    f32 gauge_time;
    s32 group;                  /* -1: none */
    f32 delay;
    f32 next_hit_time;          /* 801e59d0: the player is not hit again before this */
    AIBits flags;               /* b0 on, b2 use the near list, b4 started, b5 the gauge grows, b6 it is shown */
    u8 x29[3];
    AIChar *owner;
    s8 sounded;
} Charge;

typedef struct PriestessIdleModule {
    CombatModule base;
    f32 home_pos[4];            /* 0x44 the character's spawn_pos (801e62c8) */
    f32 hit_pos[4];             /* 0x54 where the character that hit it stood (801e72d8) */
    f32 grab_timer;             /* 0x64 */
    f32 attack_timer;           /* 0x68 */
    f32 grab_chance;            /* 0x6c compared with a random number before a grab (801e66ec) */
    Charge charge;              /* 0x70 */
    s8 hit_count;               /* 0xa4 */
    AIBits flags;               /* 0xa5 b1 charge wanted (801e7098) */
    H sound;                    /* 0xa8 looping sound 8 of 803af484, on while the character is in state30c.b0 (801e6eec) */
    H charge_sound;             /* 0xb8 looping sound 0, on once the charge runs (801e7098) */
} PriestessIdleModule;

/* 803cc540: 801e3868 puts it on the list of tasks at r13-0x7078 that 80164588 runs every frame, and hangs it on the
 * manager (+0x110). Its work is 801e3774 (801e329c, 801e3560): the use a computer-led character makes of its power. */
typedef struct PowerTask {
    struct PowerTask *next;
    AIChar *owner;
    void (*run)(struct PowerTask *);
    const void *vtbl;
    AIChar *target;             /* 0x10 the navigator's target (801e3560) */
    f32 guard_min, guard_max;   /* 0x14 range of guard_limit */
    f32 guard_limit;            /* 0x1c redrawn by 801e3810 when guard_time passes it (801e329c) */
    f32 guard_time;             /* 0x20 */
    f32 lo, hi;                 /* 0x24 range of value (801e37b8) */
    f32 chance;                 /* 0x2c compared with a random number (801e3560) */
    f32 value;                  /* 0x30 */
    f32 timer;                  /* 0x34 counted down with the clock (801e3560) */
    f32 x38;
    AIBits flags;               /* b0 guard over, b1 the draw was won, b2 and the target is near, b3 use the power,
                                   b4 the power can be used, b6 the draw has been made */
} PowerTask;

#endif
