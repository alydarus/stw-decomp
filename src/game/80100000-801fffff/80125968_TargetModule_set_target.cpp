/* 80125968 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_set_target; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* This soldier takes a new target: he leaves the old one, joins the group around the new one and is counted among its attackers. If the two
 * are each other's target and he is more than 12 m from where he last saw it, dice may give both an override: one attacks now, the other
 * attacks or holds. may_replace: when the target has twice the attackers it should have, the farthest one has to leave the melee. dist_sq: to the target.
 * The module: include/match/target_module.h. */
//CPP
#include "match/ctx.h"
#include "match/message_types.h"
#include "include/game_enums.h"
#include "include/entity_iface_803145bc.h"
extern "C" {
#include "match/B/ringm.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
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
typedef struct Crowd { char p0[0x10]; u8 lone_attackers; char p11; u16 crowd_attackers; } Crowd;
struct Character;
typedef struct TargetModule { char p0[0x2c]; struct Character *target; char p30[0x3c - 0x30]; Bits8 order_flags; char p3d[0x98 - 0x3d]; u32 wantedId; } TargetModule;
/* the combat manager: message ring at +8, navigator at +0x104, script override at +0x12c (AI modules spec) */
/* functions of this file on the shared Health */
struct S : Health {
    void AddAttacker(s8 effective_num) {
        attacker_num_sum += effective_num;
        flags120.b0 = attacker_num_sum >= stats->ideal_min_attackers;
        flags120.b1 = attacker_num_sum >= stats->ideal_min_attackers * 2;
    }
};
typedef struct O {
    char p0[0x24]; Character *owner; CombatManager *manager; Character *target; Character *prev_target; char p34[0x40 - 0x34]; int target_change; char p44[0x54 - 0x44];
    V4 target_pos; V4 goal_pos; Bits8 flags74; Bits8 flags75; char p76[0xb8 - 0x76]; int target_frames; float interest_timer; float acquire_time;
} O;
extern "C" f32 D_80360434[];            /* [0]: the time of the game */
extern "C" int sda_m6630;               /* the random numbers */
enum { OVERRIDE_NONE = 0, OVERRIDE_ATTACK_NOW = 1, OVERRIDE_HOLD = 2 };         /* CombatManager::script_override */
enum { TARGET_TAKEN = 2 };              /* TargetModule::target_change */
extern "C" void TargetModule_drop_target(O *);
extern "C" f32 Rng_float(int *);
extern "C" int Rng_int(int *, int);
extern "C" void Tactics_JoinGroup(struct Health *, int, Character *);
extern "C" f32 Tactics_GetFarthestDistSq(struct Health *);
extern "C" void CombatManager_LeaveMelee(CombatManager *, Character *, int);

static inline void Cancel(struct Ring *r, int type) {
    int k;
    for (k = 0; k < 10; k++) {
        struct Slot *t = &r->slot[k];
        if (t->isfree == 0 && t->type == type) { t->isfree = 1; t->type = 1; t->flag = 0; r->live -= 1; break; }
    }
}
static inline struct Slot *Post(struct Ring *r, int type) {
    s8 i; s8 st; struct Slot *s;
    r->pending |= type;
    i = r->write; st = i;
    do {
        s = &r->slot[i];
        if (s->isfree != 0) {
            s->isfree = 0; s->flag = 0; s->listeners = 0; s->type = type;
            r->live += 1; r->write = i + 1; if (r->write == 10) r->write = 0;
            return s;
        }
        i += 1; if (i == 10) i = 0;
    } while (i != st);
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n"); Debug_FlushPrint_stub();
    return 0;
}
static inline void SetOverride(CombatManager *manager, int override) {
    if (manager->script_override != override) {
        struct Ring *r = &(*(struct Ring *)&manager->ring);
        struct Slot *s;
        if (manager->ring.posted_types & MSG_SCRIPT_OVERRIDE) Cancel(r, MSG_SCRIPT_OVERRIDE);
        s = Post(r, MSG_SCRIPT_OVERRIDE);
        s->flag = 1;
        manager->script_override = override;
    }
}
/* the eighth of the circle in which (x, z) lies: 0 is +z, 2 +x, 4 -z, 6 -x (tan 22.5 and 67.5 degrees) */
static inline int EighthOf(float x, float z) {
    int eighth;
    u8 sx, sz;
    sx = x >= 0.0f;
    sz = z >= 0.0f;
    switch (sx | sz << 1) {
    case 3:
        if (x < 0.41421357f * z) eighth = 0;
        else if (x < 2.4142134f * z) eighth = 1;
        else eighth = 2;
        break;
    case 1:
        if (x < 0.41421357f * -z) eighth = 4;
        else if (x < 2.4142134f * -z) eighth = 3;
        else eighth = 2;
        break;
    case 2:
        if (-x < 0.41421357f * z) eighth = 0;
        else if (-x < 2.4142134f * z) eighth = 7;
        else eighth = 6;
        break;
    case 0:
        if (-x < 0.41421357f * -z) eighth = 4;
        else if (-x < 2.4142134f * -z) eighth = 5;
        else eighth = 6;
        break;
    default:
        eighth = 0;
        break;
    }
    return eighth;
}
/* is this his target, or the one he is about to change to (order_flags.b4)? */
static inline bool HasTarget(TargetModule *module, Character *who) {
    if (module->order_flags.b4) {
        if (who) return who->uid == module->wantedId;
        return module->wantedId == 0;
    }
    if (module->target) return module->target == who;
    return 0;
}

/* 30 of 100: attack too, else hold */
static inline int RollOverride() { s8 roll = Rng_int(&sda_m6630, 100); int override = OVERRIDE_HOLD; if (roll < 30) override = OVERRIDE_ATTACK_NOW; return override; }
static inline void set3(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline f32 distSq(f32 x, f32 z) { f32 d = z * z; d += x * x; return d; }
extern "C" void TargetModule_set_target(O *module, Character *new_target, u8 may_replace, f32 dist_sq) {
    f32 dx, dz;
    V4 ground;
    if (module->target == new_target) return;
    if (module->target) TargetModule_drop_target(module);
    if (new_target->char_type == CT_THE_SPARTAN) module->acquire_time = 2.0f + D_80360434[0];
    else module->acquire_time = D_80360434[0];
    module->interest_timer = 5.0f * Rng_float(&sda_m6630) + 5.0f;       /* 80127bf0 thinks it over then */
    {
        module->target_frames = 0;
        module->flags74.b0 = 1;
        module->prev_target = module->target;
        module->target_change = TARGET_TAKEN;
        module->target = new_target;
        module->flags75.b1 = 0;
        SetOverride(module->manager, OVERRIDE_NONE);
    }
    {
        Character *self = module->owner;
        dz = self->pos.z - module->target_pos.z;
        CombatManager *target_manager = module->target->combat_mgr;
        dx = self->pos.x - module->target_pos.x;
        if (target_manager && target_manager->script_override == OVERRIDE_NONE) {
            TargetModule *navigator = target_manager->navigator;
            if (HasTarget(navigator, self) && distSq(dx, dz) > 144.0f) {
                int other = RollOverride();
                if (Rng_int(&sda_m6630, 100) > 50) {
                    SetOverride(module->manager, other);
                    SetOverride(module->target->combat_mgr, OVERRIDE_ATTACK_NOW);
                } else {
                    SetOverride(module->manager, OVERRIDE_ATTACK_NOW);
                    SetOverride(module->target->combat_mgr, other);
                }
            }
        }
        Tactics_JoinGroup(&module->target->health, EighthOf(dx, dz), module->owner);
    }
    if (module->target->crowd) {
        if (module->owner->crowd) module->target->crowd->crowd_attackers++;
        else module->target->crowd->lone_attackers++;
    }
    ((EntityInterface *)module->target)->IsPlayer();        /* the original asks and does not use the answer */
    {
        u8 replaces = 0;
        f32 farthest;
        if (may_replace && new_target->health.flags120.b1) replaces = 1;
        farthest = Tactics_GetFarthestDistSq(&new_target->health);
        if (replaces && new_target->health.farthest_attacker) CombatManager_LeaveMelee(new_target->health.farthest_attacker->combat_mgr, new_target, 1);
        ((S &)module->target->health).AddAttacker(module->owner->health.stats->effective_attacker_num);
        if (replaces && module->owner->health.flags42.b4 && (!new_target->health.farthest_attacker || dist_sq > farthest)) module->target->health.farthest_attacker = module->owner;
    }
    {
        Character *target = module->target;
        set3(&ground, target->pos.x, target->ground_y, target->pos.z);
        module->target_pos = ground; /* ORIGINAL READS UNSET VALUE: ground.w never written (DOL stores f31 to 0x60(r29), f31 never written); fix for PC port */
        { f32 y = module->target_pos.y, z = module->target_pos.z, w = module->target_pos.w, x = module->target_pos.x;
          module->goal_pos.x = x; module->goal_pos.y = y; module->goal_pos.z = z; module->goal_pos.w = w; }
    }
}
