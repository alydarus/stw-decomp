/* 801271a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801271a0; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* the navigator (include/match/target_module.h): +0x28 control (the combat manager), +0x2c the target */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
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
typedef struct Bits { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } Bits;
typedef struct Stats { char p0[0x73]; u8 ideal_min_attackers; s8 effective_attacker_num; char p75[2]; u8 x77a : 4, uninterruptible_attacks : 2, x77b : 2; } Stats;
struct Fighter;
typedef struct Engaged { char p0[0x10]; u8 b10; char p11; u16 h12; char p14[4]; struct Crowd *target_crowd; } Engaged;
typedef struct Crowd { struct Fighter *first; char p4[8]; u16 count; } Crowd;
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
    virtual struct Fighter *owner();
};
typedef struct Weapon { char p0[0x2c]; struct Fighter *target; char p30[0x3c - 0x30]; Bits f3c; char p3d[0x98 - 0x3d]; void *wantedId; } Weapon;
typedef struct Hand { char p0[0x104]; Weapon *navigator; } Hand; /* combat manager: navigator at +0x104 (AI modules spec) */
typedef struct Fighter {
    char p0[0x14]; float pos_x; char p18[4]; float pos_z; char p20[0x310 - 0x20];
    Stats *stats; char p314[0x328 - 0x314]; float impact_eta; char p32c[0x430 - 0x32c]; Bits flags430; char p431[3]; u32 attacker_num_sum; struct Fighter *rival;
    char p43c[0x445 - 0x43c]; u8 slot; char p446[0x520 - 0x446]; Engaged *crowd; char p524[0x52c - 0x524]; struct Fighter *next_in_crowd;
    char p530[0x548 - 0x530]; Hand *combat_mgr;
    Fighter *Rival() const { return rival; }
} Fighter;
typedef struct Message { union { Fighter *p; int i; } a; union { int i; f32 f; } t; u8 used; u8 flag; u8 pa[2]; int type; u32 mask; } Message;
typedef struct Queue { Message e[10]; u32 pending; int cmask; int accum; s8 cur; u8 count; s8 start; } Queue;
typedef struct Mailbox { char p0[8]; Queue q; char pe0[0x11c - 0xe0]; int melee_flag; char p120[0x12c - 0x120]; int script_override; } Mailbox;
typedef struct Brain {
    char p0[0x1c]; int module_index; char p20[4]; Fighter *owner; Mailbox *manager; Fighter *target; Fighter *prev_target; int announced_target; float scan_timer; Bits b3c; char p3d[3]; int target_change;
    char p44[0x74 - 0x44]; Bits flags74; char p75[0x7c - 0x75]; float oldTargetTime; char p80[0x88 - 0x80]; u32 oldTarget; char p8c[0xa0 - 0x8c];
    Crowd *target_crowd; int mode; char pa8[0xc8 - 0xa8]; u8 aim_mode; u8 default_aim_mode;
} Brain;
extern "C" char D_8035b330[];
extern "C" void Tactics_LeaveGroup(void *, Fighter *);
extern "C" u8 fn_8012b22c(Brain *, Fighter *, int, int, float);
extern "C" void fn_80125968(Brain *, Fighter *, int, float);
extern "C" u8 fn_800a1a44(Stats **);
extern "C" void fn_8012b848(Brain *);
extern "C" Thing *EntityManager_get_entity_mapped(char *, void *);
#define RING_POSTN(MGR, TYPE, MSG, SLOT) \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); fn_8007bb7c(); (SLOT) = NULL; \
    done_##SLOT:
#define CANCEL(MGR, TYPE) \
        if ((MGR)->q.pending & (TYPE)) { \
            for (; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
                if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } }

static inline int Wants(Queue *q, int f) { f = q->cmask & f; return f; }
static inline int WantsCurrent(Queue *q) { return Wants(q, q->e[q->cur].type); }
static inline Message *Find(Queue *q) {
    u8 again;
    do {
        again = 0;
        while (q->e[q->cur].used) {
            if (++q->cur == 10) q->cur = 0;
            if (q->cur == q->start) return 0;
        }
        {
            Message *e = &q->e[q->cur];
            if (e->mask & q->accum) {
                again = 1;
                e->used = 1;
                e->type = 1;
                e->flag = 0;
                q->count--;
            } else {
                e->mask |= q->accum;
                if (!WantsCurrent(q)) {
                    again = 1;
                    if (++q->cur == 10) q->cur = 0;
                    if (q->cur == q->start) return 0;
                }
            }
        }
    } while (again);
    return &q->e[q->cur];
}
static inline Message *First(Queue *q, int m) {
    q->cur = q->start;
    q->accum = m;
    return Find(q);
}
static inline Message *Next(Queue *q) {
    if (++q->cur == 10) q->cur = 0;
    if (q->cur == q->start) return 0;
    return Find(q);
}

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
static inline u8 TargetInCrowd(Brain *o) {
    Fighter *a;
    if (o->owner->crowd) o->target_crowd = o->owner->crowd->target_crowd;
    if (o->target_crowd && o->target_crowd->count == 0) o->target_crowd = 0;
    if (o->target_crowd) {
        for (a = o->target_crowd->first; a; a = a->next_in_crowd) {
            if (a == o->target) return 1;
        }
    }
    return 0;
}
static inline u8 KeepTarget(Brain *o) {
    if (!o->target) return 0;
    if (!fn_8012b22c(o, o->target, 0, 0, -1.0f)) return 0;
    if (o->mode == 4 || o->mode == 5) return TargetInCrowd(o);
    return 1;
}
static inline Fighter *owner(Weapon *x) {
    if (x->f3c.a4) {
        if (x->wantedId) return EntityManager_get_entity_mapped(D_8035b330, x->wantedId)->owner();
        return 0;
    }
    return x->target;
}

/* reads the messages for this soldier: targets that die, get near or leave, and its orders to wait or go on */
extern "C" void fn_801271a0(Brain *o) {
    Message *e;
    for (e = First(&o->manager->q, 1 << o->module_index); e != 0; e = Next(&o->manager->q)) {
        switch (e->type) {
        case 0x800000:
            if (e->t.i == 1) {
                if (e->a.p == o->target) DropTarget(o);
            } else if (e->t.i == 2) {
                if (!KeepTarget(o)) DropTarget(o);
            }
            break;
        case 0x8000000: {
            f32 r = e->t.f;
            Fighter *t = e->a.p;
            if (o->mode == 1 && o->manager->melee_flag != 1) {
                if (o->target && o->target->combat_mgr && owner(o->target->combat_mgr->navigator) == o->owner) break;
                if (!o->b3c.a4) {
                    Fighter *s = o->owner;
                    f32 dz = t->pos_z - s->pos_z;
                    f32 dx = t->pos_x - s->pos_x;
                    f32 d = dx * dx + dz * dz;
                    if (d > r) break;
                    if (d > 40.0f && t->flags430.a0 && s->slot == 1) break;
                    if (fn_8012b22c(o, t, 1, 1, d)) {
                        if (o->flags74.a1) {
                            o->flags74.a2 = 1;
                            o->flags74.a1 = 0;
                        }
                        fn_80125968(o, t, 1, d);
                    }
                }
            }
            break;
        }
        case 2:
            o->announced_target = e->a.i;
            break;
        case 4:
            if (e->t.i <= 2) {
                if (!o->owner->stats->uninterruptible_attacks) {
                    struct Slot *s;
                    struct Ring *r_;
                    s8 i_;
                    s8 st_;
                    s32 k_;
                    Mailbox *m;
                    k_ = 0;
                    o->b3c.a3 = k_;
                    o->b3c.a0 = k_;
                    o->b3c.a1 = k_;
                    o->aim_mode = k_;
                    m = o->manager;
                    if (m->script_override) {
                        r_ = (struct Ring *)&m->q;
                        CANCEL(m, 0x20000)
                        RING_POSTN(m, 0x20000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
                        s->flag = 1;
                        m->script_override = 0;
                    }
                }
                if (fn_800a1a44(&o->owner->stats)) fn_8012b848(o);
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
            if (o->target) o->target->impact_eta = -5.0f;
            break;
        }
    }
}
