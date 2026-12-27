/* 801265e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


extern "C" {
int Debug_Printf(const char *, ...);
void Debug_FlushPrint_stub(void);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fab8c
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef unsigned short u16;
/* a group of characters (80146550); b10 / h12: attackers without / with a group of their own (80126404) */
struct Crowd { Character *first; char p4[8]; u16 count; char pe[2]; u8 b10; char p11; u16 h12; char p14[4]; Crowd *target_crowd; };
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
/* message ring (same classes as in 8013f270) */
/* functions of this file on the shared MsgRing */
struct Ring : MsgRing {
    void Remove(int type) {
        for (int k = 0; k < 10; k++) {
            if (slot[k].is_free == 0 && slot[k].type == type) {
                slot[k].is_free = 1;
                slot[k].type = 1;
                slot[k].flag = 0;
                live -= 1;
                break;
            }
        }
    }
    MsgSlot *Post(int type) {
        s8 i, start;
        MsgSlot *s;
        posted_types |= type;
        i = write;
        start = i;
        do {
            s = &slot[i];
            if (s->is_free != 0) {
                s->is_free = 0;
                s->flag = 0;
                s->listeners = 0;
                s->type = type;
                live += 1;
                write = i + 1;
                if (write == 10) write = 0;
                return s;
            }
            i += 1;
            if (i == 10) i = 0;
        } while (i != start);
        const char *msg = "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n";
        Debug_Printf(msg);
        Debug_FlushPrint_stub();
        return 0;
    }
    MsgSlot *Send(int type) {
        if (posted_types & type) Remove(type);
        return Post(type);
    }
};
/* functions of this file on the shared CombatManager */
struct Mailbox : CombatManager {
    s8 Held(int m) {
        ring.pump_mask = m;
        return (ring.posted_types & m) ? ring.live : 0;
    }
    MsgSlot *Post(int type) {
        Ring *r = (Ring *)&ring;
        return r->Send(type);
    }
    void SetMode(int v) {
        if (script_override != v) {
            MsgSlot *s = Post(0x20000);
            s->flag = 1;
            script_override = v;
        }
    }
};
struct TargetModule {
    char p0[0x24]; Character *owner; Mailbox *manager; Character *target; Character *prev_target; char p34[4]; float scan_timer; Bits8 order_flags; char p3d[3]; int target_change;
    char p44[0x74 - 0x44]; Bits8 flags74; char p75[0x80 - 0x75]; Character *named_target; u32 named_target_uid; Character *oldTarget; u32 oldTargetId; char p90[0x98 - 0x90];
    u32 wantedId; u8 wanted_check_count; u8 wanted_force; Crowd *target_crowd; int mode; int saved_mode; char pac[0xb8 - 0xac]; int target_frames; char pbc[0xc6 - 0xbc]; u8 ownerOctant; char pc7; u8 aim_mode;
};
extern "C" {
extern char D_8035b330[];
Thing *EntityManager_get_entity_mapped(char *, u32 id);
void Tactics_LeaveGroup(Health *, Character *);
u8 Tactics_IsCrowded(Health *);
void TargetModule_read_notes(TargetModule *);
u8 TargetModule_is_candidate(TargetModule *, Character *);
u8 TargetModule_change_target(TargetModule *, Character *, int, u8, int);
void TargetModule_search_target(TargetModule *);
void TargetModule_update_named_target(TargetModule *);
void TargetModule_search_target_in_crowd(TargetModule *);
void TargetModule_find_target_crowd(TargetModule *);
u8 TargetModule_find_free_target(TargetModule *);
void TargetModule_retarget(TargetModule *);
void TargetModule_update(TargetModule *o);
}

/* as in 8012ab24 */
static inline Character *getTarget(Character *p) { return p->health.farthest_attacker; }
static inline int Round(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float Wrap(float a) { return a - 6.2831855f * (float)Round(a / 6.2831855f); }
/* eighth of a turn (0 to 7) that holds the angle */
static inline u8 Sector(float a) {
    u8 r;
    a = Wrap(a);
    if (a < -0.3926991f) {
        r = 4;
        a += 3.1415927f;
    } else {
        r = 0;
    }
    if (a >= 2.7488937f) r = 4;
    else if (a >= 1.9634955f) r |= 3;
    else if (a >= 1.1780972f) r |= 2;
    else if (a >= 0.3926991f) r |= 1;
    return r;
}
/* lets go of the opponent: the body of TargetModule_drop_target, as in 801271a0 */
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
        if (getTarget(o->target) == o->owner) o->target->health.farthest_attacker = 0;
    }
    o->flags74.b0 = 1;
    o->prev_target = o->target;
    o->target_change = 1;
    o->target = 0;
}
static inline void UpdateCrowd(TargetModule *o) {
    if (o->owner->crowd) o->target_crowd = o->owner->crowd->target_crowd;
    if (o->target_crowd && o->target_crowd->count == 0) o->target_crowd = 0;
}
/* 80128b64 has the same test */
static inline u8 Full(TargetModule *o, Character *c) {
    u8 cap = o->owner->health.stats->max_muller_count;
    u8 lim = (cap * 5) >> 1;
    u8 r;
    if (c->health.muller_count_a >= cap || c->health.muller_count_b >= lim) r = 1;
    else r = 0;
    return r;
}
static inline u8 OverLimit(Character *f) {
    u8 r;
    if (f->health.muller_count_a >= f->health.stats->mullered_block_count || f->health.muller_count_b >= f->health.stats->totally_mullered_block_count) r = 1;
    else r = 0;
    return r;
}
/* same test as in 8013ad08 and 8013ce10 */
static inline u8 Gone(Character *u) {
    u8 b = 1;
    if (!u->activity.data.flags.byte.hi.b2) {
        if (!u->activity.data.flags.byte.hi.b1) b = 0;
    }
    return b;
}

/* 801271a0 has the same five steps in its case 4. The search counter is set before the flags are cleared, as in
   801271a0, 80125638, 801257d0 and 8012a358. */
static inline void ClearOrders(TargetModule *o) {
    int k = 0;
    o->order_flags.b3 = k;
    o->order_flags.b0 = k;
    o->order_flags.b1 = k;
    o->aim_mode = k;
    Mailbox *m = o->manager;
    if (m->script_override) {
        Ring *r = (Ring *)&m->ring;
        if (r->posted_types & 0x20000) {
            for (; k < 10; k++) {
                if (r->slot[k].is_free == 0 && r->slot[k].type == 0x20000) {
                    r->slot[k].is_free = 1;
                    r->slot[k].type = 1;
                    r->slot[k].flag = 0;
                    r->live -= 1;
                    break;
                }
            }
        }
        MsgSlot *s = r->Post(0x20000);
        s->flag = 1;
        m->script_override = 0;
    }
}

/* who the posted_types order (x3c.b4) is meant for; 0 when it names nobody or may not be attacked.
   Same kind of helper as owner() in 801271a0 (an id looked up, 0 without one) and KeepTarget() there (early return 0).
   The DOL also keeps the result apart from the caller's variable: that is what puts o in r31 and the mailbox in r30. */
static inline Character *OrderTarget(TargetModule *o) {
    if (!o->wantedId) return 0;
    Character *t = EntityManager_get_entity_mapped(D_8035b330, o->wantedId)->owner();
    if (o->mode == 6) {
        if (!TargetModule_is_candidate(o, t)) t = 0;
        if (!TargetModule_is_candidate(o, o->target)) DropTarget(o);
    }
    return t;
}
void TargetModule_update(TargetModule *o) {
    if (o->named_target_uid) {
        if (!o->named_target) o->named_target = EntityManager_get_entity_mapped(D_8035b330, o->named_target_uid)->owner();
        if (!o->named_target || o->named_target_uid != o->named_target->uid) {
            o->named_target = 0;
            o->named_target_uid = 0;
        }
    }
    if (o->oldTarget && o->oldTargetId != o->oldTarget->uid) o->oldTarget = 0;
    o->ownerOctant = Sector(o->owner->yaw);
    if (o->manager->Held(0x8c30006)) TargetModule_read_notes(o);
    o->target_frames++;
    if (o->order_flags.b0) {
        if (Gone(o->manager->owner) || !o->owner->state30c.b1) {
            ClearOrders(o);
        }
    }
    if (!o->order_flags.b0 && !o->order_flags.b2) {
        if (o->order_flags.b4) {
            Character *t = OrderTarget(o);
            if (!o->wantedId || t) TargetModule_change_target(o, t, o->wanted_check_count, o->wanted_force, 0);
            o->order_flags.b4 = 0;
        }
        switch (o->mode) {
        case 8:
            if (o->target) DropTarget(o);
            break;
        case 2:
            TargetModule_update_named_target(o);
            break;
        case 1:
        case 6:
            TargetModule_search_target(o);
            break;
        case 4:
            UpdateCrowd(o);
            TargetModule_search_target_in_crowd(o);
            break;
        case 5:
            UpdateCrowd(o);
            if (!o->target_crowd && o->manager->flags128.b3) TargetModule_find_target_crowd(o);
            TargetModule_search_target_in_crowd(o);
            break;
        case 9:
            if (TargetModule_find_free_target(o)) {
                MsgSlot *s;
                o->scan_timer = 0.0f;
                o->mode = 10;
                s = o->manager->Post(0x40000);
                s->arg.on = 1;
                s->arg2.on = 1;
                s->flag = 1;
            }
            /* falls through: the DOL has no branch after 0x80126f00 */
        case 10:
            if (o->target && Full(o, o->target)) o->mode = 9;
            if (Tactics_IsCrowded(&o->owner->health) && OverLimit(o->owner)) break;
            o->mode = o->saved_mode;
            break;
        case 11:
            TargetModule_retarget(o);
            break;
        }
    }
    if (o->flags74.b0) {
        MsgSlot *s = o->manager->Post(2);
        s->arg.sender = o->target;
        s->flag = 1;
        o->flags74.b0 = 0;
    }
}
