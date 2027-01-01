/* message_types.h - the messages of the CombatManager's ring (MsgSlot::type, one bit each; shared/combat_manager.h).
 * The numbers are the DOL's; the names are ours and say what the senders and readers in brackets do. arg and arg2: the two values of the slot. */
#ifndef MATCH_MESSAGE_TYPES_H
#define MATCH_MESSAGE_TYPES_H

enum MessageType {
    MSG_NONE = 1,
    MSG_NEW_TARGET = 0x2,               /* arg: the character or 0 (801265e4) */
    MSG_WAS_HIT = 0x4,                  /* arg: by whom, arg2: how, up to 2 a blow, 3 a missile, 5 (800a2d3c) (800e6fec, 80040824, 800e7404) */
    MSG_ATTACK_AT_ME = 0x8,             /* arg: who attacks, arg2: AttackNote */
    MSG_FLANK = 0x10,                   /* arg: how he should go around the target (80140b84, 800a1d80, 800a1a74, 8012cc24) */
    MSG_KEEP_DISTANCE = 0x20,           /* arg: metres, arg2: on (800a1a74, 8013f990) */
    MSG_ATTACK_RANGE = 0x40,            /* arg: range of the attack that begins (80144a10, 801450b4) */
    MSG_ATTACK_DISTANCE = 0x80,         /* arg: distance to walk to for the attack that was rolled, -1 none (80143e74, 80142994) */
    MSG_DODGED = 0x100,                 /* arg: attack clip to answer with, 0 none, arg2: his character type (801313e8 sends 0) */
    MSG_PATH = 0x200,                   /* he begins or ends to follow a path; arg: flags65.b1 of the steering (80135100) */
    MSG_OWN_BLOW = 0x800,               /* he starts a blow (8012a564) or his blow landed (800a0288); arg: StartedBy, arg2: 1 for a landed blow */
    MSG_DROP_BLOCK = 0x1000,            /* his shield broke (800a0954), a hold or a charged attack on him ended (8028396c, 801dded4) */
    MSG_ROLE = 0x2000,                  /* melee_flag of the manager changed (80163f34, 80140e48, 801409d8, 800e7694) */
    MSG_HOLD_BLOCK = 0x4000,            /* arg: against whom (800a05a8, 801452b8, 80145720, 800afd10) */
    MSG_STEERING_ARRIVED = 0x8000,      /* he has come into range of his goal (80134924) */
    MSG_PLACE_CHANGED = 0x10000,        /* his place in the slice around the target (800a27dc) */
    MSG_SCRIPT_OVERRIDE = 0x20000,      /* script_override of the manager changed (80125968, 8012a358, 800e6fec) */
    MSG_ATTACK_ALLOWED = 0x40000,       /* step in now; arg2: without waiting (800a0798, 800a040c, 801305b8) */
    MSG_OCTANT = 0x80000,               /* arg: direction, arg2: on; for those who bash or kick (801e2fa8) */
    MSG_ORDER = 0x100000,               /* arg: what goes into the field order of the positional (arg2 bit 1) and the idle module (bit 2); 1 keep back, 0 none (80053ea4, 8013ad08, 8025e158) */
    MSG_RECOIL = 0x400000,              /* his blow bounced off a guard (80023ccc) */
    MSG_LET_GO = 0x800000,              /* arg: the target, arg2: 1 let go of this one, 2 only if he is no good any more (801d90c4, 800344bc) */
    MSG_MEDUSA_BLAST = 0x1000000,       /* 801e2a90 */
    MSG_TOTALLY_MULLERED = 0x2000000,   /* 8009f9ac */
    MSG_MAX_DISTANCE = 0x4000000,       /* arg: metres, arg2: on (reader 80136abc) */
    MSG_COME_TO_ME = 0x8000000          /* arg: who calls for attackers, arg2: squared radius (801e2838) */
};
/* arg of MSG_OWN_BLOW: which part of the brain started it (the callers of 8012a564 and 8012a804) */
enum StartedBy {
    STARTED_BY_COUNTERSTRIKE = 3,       /* 8012fac0 */
    STARTED_BY_MELEE = 5,               /* 8014218c */
    STARTED_BY_ASSASSIN = 8,            /* 80139788 */
    STARTED_BY_ZOMBIE = 0xd,            /* 8013c19c */
    STARTED_BY_GRAB = 0xf,              /* 8018dcd0 */
    STARTED_BY_POWER_SPECIAL = 0x13,    /* 801e47bc */
    BLOW_LANDED = 0x1d                  /* 800a0288, after a blow or a bash (8004b050, 8004d66c) */
};
/* arg2 of MSG_ATTACK_AT_ME */
enum AttackNote {
    NOTE_SWEEP_ATTACK = 0,              /* 800a2f84 */
    NOTE_ATTACK = 2,                    /* 8002a10c */
    NOTE_NEARBY_SHIELD_BASH = 3,        /* 800a31a0 */
    NOTE_SHIELD_BASH = 4,               /* 8002a328 */
    NOTE_DANGER_AT_TARGET = 9           /* a fireball comes near the target; arg is the target itself (8009f744) */
};

#endif
