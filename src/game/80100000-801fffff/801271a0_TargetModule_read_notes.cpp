/* 801271a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_read_notes; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* The target module reads its messages: a target that is gone or no good any more is let go, a call for attackers is answered, a hit breaks
 * off what was ordered. The module: include/match/target_module.h, the messages: match/message_types.h. */
#include "match/ctx.h"
#include "match/message_types.h"

extern "C" {
#include "match/B/ringm.h"
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fab8c
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef unsigned short u16;
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* the group of characters of Character::crowd (80146550); how many attack it: who belongs to no crowd himself, and who does */
struct Crowd { Character *first; char p4[8]; u16 count; char pe[2]; u8 lone_attackers; char p11; u16 crowd_attackers; char p14[4]; Crowd *target_crowd; };
/* BattleStats::flags77 with its two-bit members (battle_stats_bits.h) */
struct Flags77 { u8 unblockable_attacks : 2, explosive : 2, uninterruptible_attacks : 2, quick_retaliate : 1, instant_collision : 1; };
/* getter, also used by 801265e4 */
static inline Character *FarthestAttacker(Character *c) { return c->health.farthest_attacker; }
#include "include/entity_iface_803145bc.h"
typedef struct TargetModule {
    char p0[0x1c]; int module_index; char p20[4]; Character *owner; CombatManager *manager; Character *target; Character *prev_target; int announced_target; float scan_timer; Bits8 order_flags; char p3d[3]; int target_change;
    char p44[0x74 - 0x44]; Bits8 flags74; char p75[0x7c - 0x75]; float oldTargetTime; char p80[0x88 - 0x80]; void *oldTarget; char p8c[0x98 - 0x8c]; u32 wantedId; char p9c[4];
    Crowd *target_crowd; int mode; char pa8[0xc8 - 0xa8]; u8 aim_mode; u8 default_aim_mode;
} TargetModule;
enum { MODE_ANY_ENEMY = 1, MODE_SQUAD = 4, MODE_NEAREST_SQUAD = 5 };    /* TargetModule::mode (docs/systems/ai.md, "Choosing an enemy") */
enum { TARGET_DROPPED = 1 };            /* TargetModule::target_change */
enum { MELEE_ATTACKER = 1 };            /* CombatManager::melee_flag */
enum { AIM_WHILE_OVERRIDDEN = 3 };      /* TargetModule::aim_mode */
extern "C" char D_8035b330[];           /* the entity manager */
extern "C" void Tactics_LeaveGroup(Health *, Character *);
extern "C" u8 TargetModule_can_attack(TargetModule *, Character *, int, int, float);
extern "C" void TargetModule_set_target(TargetModule *, Character *, int, float);
extern "C" u8 Tactics_IsCrowded(Health *);
extern "C" void TargetModule_request_free_target(TargetModule *);
extern "C" EntityInterface *EntityManager_get_entity_mapped(char *, u32);
#define RING_POSTN(MGR, TYPE, MSG, SLOT) \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); Debug_FlushPrint_stub(); (SLOT) = NULL; \
    done_##SLOT:
#define CANCEL(MGR, TYPE) \
        if ((MGR)->ring.posted_types & (TYPE)) { \
            for (; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
                if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } }

static inline int Wants(MsgRing *q, int f) { f = q->pump_mask & f; return f; }
static inline int WantsCurrent(MsgRing *q) { return Wants(q, q->slot[q->cursor].type); }
static inline MsgSlot *Find(MsgRing *q) {
    u8 again;
    do {
        again = 0;
        while (q->slot[q->cursor].is_free) {
            if (++q->cursor == 10) q->cursor = 0;
            if (q->cursor == q->write) return 0;
        }
        {
            MsgSlot *e = &q->slot[q->cursor];
            if (e->listeners & q->pump_bit) {
                again = 1;
                e->is_free = 1;
                e->type = 1;
                e->flag = 0;
                q->live--;
            } else {
                e->listeners |= q->pump_bit;
                if (!WantsCurrent(q)) {
                    again = 1;
                    if (++q->cursor == 10) q->cursor = 0;
                    if (q->cursor == q->write) return 0;
                }
            }
        }
    } while (again);
    return &q->slot[q->cursor];
}
static inline MsgSlot *First(MsgRing *q, int m) {
    q->cursor = q->write;
    q->pump_bit = m;
    return Find(q);
}
static inline MsgSlot *Next(MsgRing *q) {
    if (++q->cursor == 10) q->cursor = 0;
    if (q->cursor == q->write) return 0;
    return Find(q);
}

static inline void DropTarget(TargetModule *module) {
    Character *target;
    if (module->target && module->target->crowd) {
        if (module->owner->crowd) module->target->crowd->crowd_attackers--;
        else module->target->crowd->lone_attackers--;
    }
    if (module->flags74.b2) {
        module->flags74.b1 = 1;
        module->flags74.b2 = 0;
    }
    if (module->target) {
        Tactics_LeaveGroup(&module->target->health, module->owner);
        /* he counts no longer among the attackers of the target */
        target = module->target;
        if (target->health.attacker_num_sum > (u32)module->owner->health.stats->effective_attacker_num) target->health.attacker_num_sum = target->health.attacker_num_sum - module->owner->health.stats->effective_attacker_num;
        else target->health.attacker_num_sum = 0;
        target->health.flags120.b0 = target->health.attacker_num_sum >= target->health.stats->ideal_min_attackers;
        target->health.flags120.b1 = target->health.attacker_num_sum >= target->health.stats->ideal_min_attackers * 2;
        module->flags74.b6 = 1;
        module->scan_timer = 0.0f;              /* look for another one at once */
        if (FarthestAttacker(module->target) == module->owner) module->target->health.farthest_attacker = 0;
    }
    module->flags74.b0 = 1;
    module->prev_target = module->target;
    module->target_change = TARGET_DROPPED;
    module->target = 0;
}
/* does the target belong to the squad that he is to attack? */
static inline u8 TargetInCrowd(TargetModule *module) {
    Character *member;
    if (module->owner->crowd) module->target_crowd = module->owner->crowd->target_crowd;
    if (module->target_crowd && module->target_crowd->count == 0) module->target_crowd = 0;
    if (module->target_crowd) {
        for (member = module->target_crowd->first; member; member = member->next_in_crowd) {
            if (member == module->target) return 1;
        }
    }
    return 0;
}
static inline u8 TargetIsStillGood(TargetModule *module) {
    if (!module->target) return 0;
    if (!TargetModule_can_attack(module, module->target, 0, 0, -1.0f)) return 0;
    if (module->mode == MODE_SQUAD || module->mode == MODE_NEAREST_SQUAD) return TargetInCrowd(module);
    return 1;
}
/* the target, or the one he is about to change to (order_flags.b4, wantedId) */
static inline Character *TargetOf(TargetModule *module) {
    if (module->order_flags.b4) {
        if (module->wantedId) return (Character *)EntityManager_get_entity_mapped(D_8035b330, module->wantedId)->GetCharacter();
        return 0;
    }
    return module->target;
}

extern "C" void TargetModule_read_notes(TargetModule *module) {
    MsgSlot *message;
    for (message = First(&module->manager->ring, 1 << module->module_index); message != 0; message = Next(&module->manager->ring)) {
        switch (message->type) {
        case MSG_LET_GO:
            if (message->arg2.kind == 1) {
                if (message->arg.sender == module->target) DropTarget(module);
            } else if (message->arg2.kind == 2) {
                if (!TargetIsStillGood(module)) DropTarget(module);
            }
            break;

        case MSG_COME_TO_ME: {          /* somebody calls for attackers; who is free and near enough takes him as target */
            f32 radius_sq = message->arg2.range2;
            Character *caller = message->arg.sender;
            if (module->mode == MODE_ANY_ENEMY && module->manager->melee_flag != MELEE_ATTACKER) {
                /* not if his target and he are after each other */
                if (module->target && module->target->combat_mgr && TargetOf(module->target->combat_mgr->navigator) == module->owner) break;
                if (!module->order_flags.b4) {
                    Character *self = module->owner;
                    f32 dz = caller->pos.z - self->pos.z;
                    f32 dx = caller->pos.x - self->pos.x;
                    f32 dist_sq = dx * dx + dz * dz;
                    if (dist_sq > radius_sq) break;
                    if (dist_sq > 40.0f && caller->health.flags120.b0 && self->health.slot == 1) break;     /* far away, has enough attackers, and he himself stands in front */
                    if (TargetModule_can_attack(module, caller, 1, 1, dist_sq)) {
                        if (module->flags74.b1) {
                            module->flags74.b2 = 1;
                            module->flags74.b1 = 0;
                        }
                        TargetModule_set_target(module, caller, 1, dist_sq);
                    }
                }
            }
            break;
        }

        case MSG_NEW_TARGET:
            module->announced_target = message->arg.value;
            break;

        case MSG_WAS_HIT:
            if (message->arg2.kind <= 2) {
                if (!(*(Flags77 *)&module->owner->health.stats->flags77).uninterruptible_attacks) {
                    /* the attack that runs or was ordered is over, and so is what the script wanted */
                    struct Slot *s;
                    struct Ring *r_;
                    s8 i_;
                    s8 st_;
                    s32 k_;
                    CombatManager *manager;
                    k_ = 0;
                    module->order_flags.b3 = k_;
                    module->order_flags.b0 = k_;
                    module->order_flags.b1 = k_;
                    module->aim_mode = k_;
                    manager = module->manager;
                    if (manager->script_override) {
                        r_ = (struct Ring *)&manager->ring;
                        CANCEL(manager, MSG_SCRIPT_OVERRIDE)
                        RING_POSTN(manager, MSG_SCRIPT_OVERRIDE, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
                        s->flag = 1;
                        manager->script_override = 0;
                    }
                }
                if (Tactics_IsCrowded(&module->owner->health)) TargetModule_request_free_target(module);
                if (module->oldTarget && module->oldTargetTime >= 3.0f) module->oldTargetTime -= 3.0f;
            }
            break;

        case MSG_PLACE_CHANGED:
            break;

        case MSG_SCRIPT_OVERRIDE:
            if (module->manager->script_override) module->aim_mode = AIM_WHILE_OVERRIDDEN;
            else module->aim_mode = module->default_aim_mode;
            break;

        case MSG_RECOIL:                /* no blow of his is on the way any more */
            if (module->target) module->target->health.impact_eta = -5.0f;
            break;
        }
    }
}
