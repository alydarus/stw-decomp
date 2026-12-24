/* 801265e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801265e4; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"


extern "C" {
int Debug_Printf(const char *, ...);
void fn_8007bb7c(void);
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
struct Bits { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct Stats { char p0[0x5b]; u8 max_muller_count; s8 mullered_block_count; char p5d[0x61 - 0x5d]; s8 totally_mullered_block_count; char p62[0x73 - 0x62]; u8 ideal_min_attackers; s8 effective_attacker_num; };
struct Fighter;
struct Crowd { Fighter *first; char p4[8]; u16 count; };
struct Engaged { char p0[0x10]; u8 b10; char p11; u16 h12; char p14[4]; Crowd *target_crowd; };
struct Fighter {
    char p0[6]; u16 uid; char p8[0x50 - 8]; float yaw; char p54[0x30c - 0x54]; Bits state30c; char p30d[3];
    Stats *stats; char p314[0x340 - 0x314]; s8 muller_count_a; s8 muller_count_b; char p342[0x430 - 0x342]; Bits flags430; char p431[3];
    u32 attacker_num_sum; Fighter *rival; char p43c[0x520 - 0x43c]; Engaged *crowd;
    Fighter *Rival() const { return rival; }
};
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
    virtual Fighter *owner();
};
/* message ring (same classes as in 8013f270) */
struct Message { union { Fighter *p; u8 b; } a; union { u8 b; float f; } t; u8 isfree; u8 flag; u8 pa[2]; int type; int listeners; };
struct Ring {
    Message slot[10];
    u32 pending;
    u32 mask;
    u8 pad[5];
    u8 live;
    s8 write;
    void Remove(int type) {
        for (int k = 0; k < 10; k++) {
            if (slot[k].isfree == 0 && slot[k].type == type) {
                slot[k].isfree = 1;
                slot[k].type = 1;
                slot[k].flag = 0;
                live -= 1;
                break;
            }
        }
    }
    Message *Post(int type) {
        s8 i, start;
        Message *s;
        pending |= type;
        i = write;
        start = i;
        do {
            s = &slot[i];
            if (s->isfree != 0) {
                s->isfree = 0;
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
        fn_8007bb7c();
        return 0;
    }
    Message *Send(int type) {
        if (pending & type) Remove(type);
        return Post(type);
    }
};
struct Unit { char p0[0x24c]; Bits flags24c; };
struct Mailbox {
    char p0[8]; Ring ring; char pe0[0xfc - 0xe0]; Unit *owner; char p100[0x128 - 0x100]; Bits flags128; char p129[3]; int script_override;
    s8 Held(int m) {
        ring.mask = m;
        return (ring.pending & m) ? ring.live : 0;
    }
    Message *Post(int type) {
        Ring *r = &ring;
        return r->Send(type);
    }
    void SetMode(int v) {
        if (script_override != v) {
            Message *s = Post(0x20000);
            s->flag = 1;
            script_override = v;
        }
    }
};
struct Brain {
    char p0[0x24]; Fighter *owner; Mailbox *manager; Fighter *target; Fighter *prev_target; char p34[4]; float scan_timer; Bits order_flags; char p3d[3]; int target_change;
    char p44[0x74 - 0x44]; Bits flags74; char p75[0x80 - 0x75]; Fighter *named_target; u32 named_target_uid; Fighter *oldTarget; u32 oldTargetId; char p90[0x98 - 0x90];
    void *wantedId; u8 wanted_check_count; u8 wanted_force; Crowd *target_crowd; int mode; int saved_mode; char pac[0xb8 - 0xac]; int target_frames; char pbc[0xc6 - 0xbc]; u8 ownerOctant; char pc7; u8 aim_mode;
};
extern "C" {
extern char D_8035b330[];
Thing *EntityManager_get_entity_mapped(char *, void *);
void Tactics_LeaveGroup(Stats **, Fighter *);
u8 fn_800a1a44(Stats **);
void fn_801271a0(Brain *);
u8 fn_80129a84(Brain *, Fighter *);
u8 fn_8012ab24(Brain *, Fighter *, int, u8, int);
void fn_80128ea0(Brain *);
void fn_80128000(Brain *);
void fn_80129394(Brain *);
void fn_80129238(Brain *);
u8 fn_80128b64(Brain *);
void fn_8012b608(Brain *);
void fn_801265e4(Brain *o);
}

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
/* lets go of the opponent: the body of fn_80126404, as in 801271a0 */
static inline void DropTarget(Brain *o) {
    Fighter *t;
    if (o->target && o->target->crowd) {
        if (o->owner->crowd) o->target->crowd->h12--;
        else o->target->crowd->b10--;
    }
    if (o->flags74.a2) {
        o->flags74.a1 = 1;
        o->flags74.a2 = 0;
    }
    if (o->target) {
        Tactics_LeaveGroup(&o->target->stats, o->owner);
        t = o->target;
        if (t->attacker_num_sum > (u32)o->owner->stats->effective_attacker_num) t->attacker_num_sum = t->attacker_num_sum - o->owner->stats->effective_attacker_num;
        else t->attacker_num_sum = 0;
        t->flags430.a0 = t->attacker_num_sum >= t->stats->ideal_min_attackers;
        t->flags430.a1 = t->attacker_num_sum >= t->stats->ideal_min_attackers * 2;
        o->flags74.a6 = 1;
        o->scan_timer = 0.0f;
        if (o->target->Rival() == o->owner) o->target->rival = 0;
    }
    o->flags74.a0 = 1;
    o->prev_target = o->target;
    o->target_change = 1;
    o->target = 0;
}
static inline void UpdateCrowd(Brain *o) {
    if (o->owner->crowd) o->target_crowd = o->owner->crowd->target_crowd;
    if (o->target_crowd && o->target_crowd->count == 0) o->target_crowd = 0;
}
/* 80128b64 has the same test */
static inline u8 Full(Brain *o, Fighter *c) {
    u8 cap = o->owner->stats->max_muller_count;
    u8 lim = (cap * 5) >> 1;
    u8 r;
    if (c->muller_count_a >= cap || c->muller_count_b >= lim) r = 1;
    else r = 0;
    return r;
}
static inline u8 OverLimit(Fighter *f) {
    u8 r;
    if (f->muller_count_a >= f->stats->mullered_block_count || f->muller_count_b >= f->stats->totally_mullered_block_count) r = 1;
    else r = 0;
    return r;
}
/* same test as in 8013ad08 and 8013ce10 */
static inline u8 Gone(Unit *u) {
    u8 b = 1;
    if (!u->flags24c.a2) {
        if (!u->flags24c.a1) b = 0;
    }
    return b;
}

/* 801271a0 has the same five steps in its case 4. The search counter is set before the flags are cleared, as in
   801271a0, 80125638, 801257d0 and 8012a358. */
static inline void ClearOrders(Brain *o) {
    int k = 0;
    o->order_flags.a3 = k;
    o->order_flags.a0 = k;
    o->order_flags.a1 = k;
    o->aim_mode = k;
    Mailbox *m = o->manager;
    if (m->script_override) {
        Ring *r = &m->ring;
        if (r->pending & 0x20000) {
            for (; k < 10; k++) {
                if (r->slot[k].isfree == 0 && r->slot[k].type == 0x20000) {
                    r->slot[k].isfree = 1;
                    r->slot[k].type = 1;
                    r->slot[k].flag = 0;
                    r->live -= 1;
                    break;
                }
            }
        }
        Message *s = r->Post(0x20000);
        s->flag = 1;
        m->script_override = 0;
    }
}

/* who the pending order (x3c.a4) is meant for; 0 when it names nobody or may not be attacked.
   Same kind of helper as owner() in 801271a0 (an id looked up, 0 without one) and KeepTarget() there (early return 0).
   The DOL also keeps the result apart from the caller's variable: that is what puts o in r31 and the mailbox in r30. */
static inline Fighter *OrderTarget(Brain *o) {
    if (!o->wantedId) return 0;
    Fighter *t = EntityManager_get_entity_mapped(D_8035b330, o->wantedId)->owner();
    if (o->mode == 6) {
        if (!fn_80129a84(o, t)) t = 0;
        if (!fn_80129a84(o, o->target)) DropTarget(o);
    }
    return t;
}
void fn_801265e4(Brain *o) {
    if (o->named_target_uid) {
        if (!o->named_target) o->named_target = EntityManager_get_entity_mapped(D_8035b330, (void *)o->named_target_uid)->owner();
        if (!o->named_target || o->named_target_uid != o->named_target->uid) {
            o->named_target = 0;
            o->named_target_uid = 0;
        }
    }
    if (o->oldTarget && o->oldTargetId != o->oldTarget->uid) o->oldTarget = 0;
    o->ownerOctant = Sector(o->owner->yaw);
    if (o->manager->Held(0x8c30006)) fn_801271a0(o);
    o->target_frames++;
    if (o->order_flags.a0) {
        if (Gone(o->manager->owner) || !o->owner->state30c.a1) {
            ClearOrders(o);
        }
    }
    if (!o->order_flags.a0 && !o->order_flags.a2) {
        if (o->order_flags.a4) {
            Fighter *t = OrderTarget(o);
            if (!o->wantedId || t) fn_8012ab24(o, t, o->wanted_check_count, o->wanted_force, 0);
            o->order_flags.a4 = 0;
        }
        switch (o->mode) {
        case 8:
            if (o->target) DropTarget(o);
            break;
        case 2:
            fn_80128000(o);
            break;
        case 1:
        case 6:
            fn_80128ea0(o);
            break;
        case 4:
            UpdateCrowd(o);
            fn_80129394(o);
            break;
        case 5:
            UpdateCrowd(o);
            if (!o->target_crowd && o->manager->flags128.a3) fn_80129238(o);
            fn_80129394(o);
            break;
        case 9:
            if (fn_80128b64(o)) {
                Message *s;
                o->scan_timer = 0.0f;
                o->mode = 10;
                s = o->manager->Post(0x40000);
                s->a.b = 1;
                s->t.b = 1;
                s->flag = 1;
            }
            /* falls through: the DOL has no branch after 0x80126f00 */
        case 10:
            if (o->target && Full(o, o->target)) o->mode = 9;
            if (fn_800a1a44(&o->owner->stats) && OverLimit(o->owner)) break;
            o->mode = o->saved_mode;
            break;
        case 11:
            fn_8012b608(o);
            break;
        }
    }
    if (o->flags74.a0) {
        Message *s = o->manager->Post(2);
        s->a.p = o->target;
        s->flag = 1;
        o->flags74.a0 = 0;
    }
}
