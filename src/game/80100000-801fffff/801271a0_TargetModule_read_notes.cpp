/* 801271a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_read_notes; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* the navigator (include/match/target_module.h): +0x28 control (the combat manager), +0x2c the target */
#include "match/ctx.h"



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
/* the group of characters of Character::crowd (80146550); the DOL lowers b10 and h12 when an attacker lets go of one of them */
struct Crowd { Character *first; char p4[8]; u16 count; char pe[2]; u8 b10; char p11; u16 h12; char p14[4]; Crowd *target_crowd; };
/* BattleStats::flags77 with its two-bit members (battle_stats_bits.h) */
struct Flags77 { u8 unblockable_attacks : 2, explosive : 2, uninterruptible_attacks : 2, quick_retaliate : 1, instant_collision : 1; };
/* getter, also used by 801265e4 */
static inline Character *FarthestAttacker(Character *c) { return c->health.farthest_attacker; }
class Thing {
public:
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24();
    virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34();
    virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41();
    virtual Character *owner();
};
typedef struct TargetModule {
    char p0[0x1c]; int module_index; char p20[4]; Character *owner; CombatManager *manager; Character *target; Character *prev_target; int announced_target; float scan_timer; Bits8 order_flags; char p3d[3]; int target_change;
    char p44[0x74 - 0x44]; Bits8 flags74; char p75[0x7c - 0x75]; float oldTargetTime; char p80[0x88 - 0x80]; void *oldTarget; char p8c[0x98 - 0x8c]; u32 wantedId; char p9c[4];
    Crowd *target_crowd; int mode; char pa8[0xc8 - 0xa8]; u8 aim_mode; u8 default_aim_mode;
} TargetModule;
extern "C" char D_8035b330[];
extern "C" void Tactics_LeaveGroup(Health *, Character *);
extern "C" u8 TargetModule_can_attack(TargetModule *, Character *, int, int, float);
extern "C" void TargetModule_set_target(TargetModule *, Character *, int, float);
extern "C" u8 Tactics_IsCrowded(Health *);
extern "C" void TargetModule_request_free_target(TargetModule *);
extern "C" Thing *EntityManager_get_entity_mapped(char *, u32);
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

static inline void DropTarget(TargetModule *o) {
    Character *t;
    if (o->target && o->target->crowd) {
        if (o->owner->crowd) o->target->crowd->h12--;
        else o->target->crowd->b10--;
    }
    if (o->flags74.b2) {
        o->flags74.b1 = 1;
        o->flags74.b2 = 0;
    }
    if (o->target) {
        Tactics_LeaveGroup(&o->target->health, o->owner);
        t = o->target;
        if (t->health.attacker_num_sum > (u32)o->owner->health.stats->effective_attacker_num) t->health.attacker_num_sum = t->health.attacker_num_sum - o->owner->health.stats->effective_attacker_num;
        else t->health.attacker_num_sum = 0;
        t->health.flags120.b0 = t->health.attacker_num_sum >= t->health.stats->ideal_min_attackers;
        t->health.flags120.b1 = t->health.attacker_num_sum >= t->health.stats->ideal_min_attackers * 2;
        o->flags74.b6 = 1;
        o->scan_timer = 0.0f;
        if (FarthestAttacker(o->target) == o->owner) o->target->health.farthest_attacker = 0;
    }
    o->flags74.b0 = 1;
    o->prev_target = o->target;
    o->target_change = 1;
    o->target = 0;
}
static inline u8 TargetInCrowd(TargetModule *o) {
    Character *a;
    if (o->owner->crowd) o->target_crowd = o->owner->crowd->target_crowd;
    if (o->target_crowd && o->target_crowd->count == 0) o->target_crowd = 0;
    if (o->target_crowd) {
        for (a = o->target_crowd->first; a; a = a->next_in_crowd) {
            if (a == o->target) return 1;
        }
    }
    return 0;
}
static inline u8 KeepTarget(TargetModule *o) {
    if (!o->target) return 0;
    if (!TargetModule_can_attack(o, o->target, 0, 0, -1.0f)) return 0;
    if (o->mode == 4 || o->mode == 5) return TargetInCrowd(o);
    return 1;
}
static inline Character *owner(TargetModule *x) {
    if (x->order_flags.b4) {
        if (x->wantedId) return EntityManager_get_entity_mapped(D_8035b330, x->wantedId)->owner();
        return 0;
    }
    return x->target;
}

/* reads the messages for this soldier: targets that die, get near or leave, and its orders to wait or go on */
extern "C" void TargetModule_read_notes(TargetModule *o) {
    MsgSlot *e;
    for (e = First(&o->manager->ring, 1 << o->module_index); e != 0; e = Next(&o->manager->ring)) {
        switch (e->type) {
        case 0x800000:
            if (e->arg2.kind == 1) {
                if (e->arg.sender == o->target) DropTarget(o);
            } else if (e->arg2.kind == 2) {
                if (!KeepTarget(o)) DropTarget(o);
            }
            break;
        case 0x8000000: {
            f32 r = e->arg2.range2;
            Character *t = e->arg.sender;
            if (o->mode == 1 && o->manager->melee_flag != 1) {
                if (o->target && o->target->combat_mgr && owner(o->target->combat_mgr->navigator) == o->owner) break;
                if (!o->order_flags.b4) {
                    Character *s = o->owner;
                    f32 dz = t->pos.z - s->pos.z;
                    f32 dx = t->pos.x - s->pos.x;
                    f32 d = dx * dx + dz * dz;
                    if (d > r) break;
                    if (d > 40.0f && t->health.flags120.b0 && s->health.slot == 1) break;
                    if (TargetModule_can_attack(o, t, 1, 1, d)) {
                        if (o->flags74.b1) {
                            o->flags74.b2 = 1;
                            o->flags74.b1 = 0;
                        }
                        TargetModule_set_target(o, t, 1, d);
                    }
                }
            }
            break;
        }
        case 2:
            o->announced_target = e->arg.value;
            break;
        case 4:
            if (e->arg2.kind <= 2) {
                if (!(*(Flags77 *)&o->owner->health.stats->flags77).uninterruptible_attacks) {
                    struct Slot *s;
                    struct Ring *r_;
                    s8 i_;
                    s8 st_;
                    s32 k_;
                    CombatManager *m;
                    k_ = 0;
                    o->order_flags.b3 = k_;
                    o->order_flags.b0 = k_;
                    o->order_flags.b1 = k_;
                    o->aim_mode = k_;
                    m = o->manager;
                    if (m->script_override) {
                        r_ = (struct Ring *)&m->ring;
                        CANCEL(m, 0x20000)
                        RING_POSTN(m, 0x20000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
                        s->flag = 1;
                        m->script_override = 0;
                    }
                }
                if (Tactics_IsCrowded(&o->owner->health)) TargetModule_request_free_target(o);
                if (o->oldTarget && o->oldTargetTime >= 3.0f) o->oldTargetTime -= 3.0f;
            }
            break;
        case 0x10000:
            break;
        case 0x20000:
            if (o->manager->script_override) o->aim_mode = 3;
            else o->aim_mode = o->default_aim_mode;
            break;
        case 0x400000:
            if (o->target) o->target->health.impact_eta = -5.0f;
            break;
        }
    }
}
