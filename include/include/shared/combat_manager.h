/* shared/combat_manager.h - CombatManager, the AI of one character (Character +0x548), and its message ring. Functions on the ring: match/message_ring.h.
 * - Ring: posting ors the type into posted_types, raises live and moves write (801e2838, 801e47bc); a reader stores the types it takes in pump_mask and
 *   its own bit in pump_bit and walks cursor from write to write (801e22b8, 801e50b0). A slot whose listeners already hold that bit is freed.
 * - The seven modules are built by 800e55f4; each frame 80164588 updates them and lets the one with the highest priority act. */
#ifndef SHARED_COMBAT_MANAGER_H
#define SHARED_COMBAT_MANAGER_H
#include "include/shared/types.h"
struct CombatModule; struct TargetModule; struct SteeringHelper; struct PowerTask; struct BlastEntity;
typedef struct MsgSlot {
    union { struct Character *sender; struct BlastEntity *blast; f32 range; f32 time; int value; u8 on; } arg;    /* depends on the type */
    union { int kind; f32 range2; u8 on; } arg2;
    u8 is_free;
    u8 flag;
    u8 xa[2];                       /* xa[0] cleared by 800e51bc */
    int type;                       /* one bit; 1 = none */
    unsigned int listeners;         /* bits of the readers that have had it */
} MsgSlot;                          /* 0x14 bytes */
typedef struct MsgRing {
    MsgSlot slot[10];
    unsigned int posted_types;      /* manager +0xd0 */
    unsigned int pump_mask;         /* +0xd4 */
    unsigned int pump_bit;          /* +0xd8 */
    s8 cursor;                      /* +0xdc */
    u8 live;                        /* +0xdd */
    s8 write;                       /* +0xde */
    u8 xd7;
} MsgRing;                          /* 0xd8 bytes; many functions keep a pointer to it */
typedef struct CombatManager {
    u8 active;                      /* 0x000 */
    u8 x1[3];
    struct CombatManager *x4;       /* 0x004 */
    MsgRing ring;                   /* 0x008 */
    struct CombatModule *modules[7];    /* 0x0e0 positional, idle, tactical, block, dodge, melee, special */
    struct Character *owner;        /* 0x0fc */
    int char_class;                 /* 0x100 owner->char_type (800e53c8) */
    struct TargetModule *navigator; /* 0x104 */
    struct SteeringHelper *steering;    /* 0x108 */
    void *ranged_helper;            /* 0x10c made by the ranged module */
    struct PowerTask *power_task;   /* 0x110 set by 801e3868 */
    Bits8 flags114;
    u8 x115[3];
    f32 frame_time;                 /* 0x118 subtracted from timers (8012cac8) */
    int melee_flag;                 /* 0x11c 0 supporter, 1 melee attacker, 2 commanded */
    int last_melee_flag;            /* 0x120 melee_flag at the last role message (80163f34, 80164288) */
    f32 time_in_flag;               /* 0x124 */
    Bits8 flags128;
    u8 x129[3];
    int script_override;            /* 0x12c 0 none, 1 attack now, 2 hold */
    u8 friendly_attacks;            /* 0x130 attacks by characters that are no enemies (800e6fec) */
    u8 x131[3];
    int battle_mode_a;              /* 0x134 */
    int battle_mode_b;              /* 0x138 */
    u8 x13c[4];
} CombatManager;                    /* 0x140 bytes (allocated in 80044474) */
#endif
