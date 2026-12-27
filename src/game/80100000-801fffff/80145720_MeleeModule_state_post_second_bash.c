/* 80145720 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_state_post_second_bash */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
typedef struct { char p0[0x3c]; Bits8 order_flags; } TargetModule;    /* match/target_module.h */
typedef struct {
    char p0[0x28];
    CombatManager *manager;
    Character *host;
    TargetModule *navigator;
    char p34[8];
    Character *target;
    char p40[4];
    int state;
    char p48[4];
    float attack_timer;
    float replan_timer;
    char p54[0x64 - 0x54];
    Bits8 flags64;
    Bits8 flags65;
    char p66[2];
    int return_state;
} MeleeModule;
/* the texts of this source file: those of the shared headers come first; "+++ .. Failed to find a message??????" */
extern struct Texts { char headers[0x172]; char no_message[0x5c]; } D_802fbac8;
extern void MeleeModule_set_state(MeleeModule *, int);
extern float sda2_m5f34;
extern float sda2_m5f38;
extern float sda2_m5f4c;

static inline u8 ok(Character *p)
{
    if (p->activity.data.flags.half.f2) return 1;
    if (p->activity.data.flags.half.f1) return 1;
    return 0;
}

static inline void pick(MeleeModule *s)
{
    s->replan_timer = 0.0f;
    s->return_state = 3;
    if (s->target == 0 || s->flags64.b7) {
        MeleeModule_set_state(s, 1);
        return;
    }
    if (s->flags65.b0) {
        switch (s->manager->script_override) {
        case 2:
            MeleeModule_set_state(s, 2);
            return;
        case 1:
            MeleeModule_set_state(s, 7);
            return;
        }
        s->flags65.b0 = 0;
    }
    if (s->manager->melee_flag != 1) {
        if (s->state != 1) MeleeModule_set_state(s, 0);
        return;
    }
    if (s->navigator->order_flags.b0) {
        MeleeModule_set_state(s, 9);
        return;
    }
    if (s->host->state30c.b0) {
        Character *p;
        u8 t;
        p = s->manager->owner;
        t = 1;
        if (!p->activity.data.flags.half.f2) {
            if (!p->activity.data.flags.half.f1) t = 0;
        }
        if (!t) {
            MeleeModule_set_state(s, 0xa);
            return;
        }
    }
    if (s->return_state != 3) MeleeModule_set_state(s, s->return_state);
    else MeleeModule_set_state(s, 3);
}

static inline void flag(MsgRing *q, int f)
{
    int i;
    if (q->posted_types & f) {
        for (i = 0; i < 10; i++) {
            if (q->slot[i].is_free == 0 && q->slot[i].type == f) {
                q->slot[i].is_free = 1;
                q->slot[i].type = 1;
                q->slot[i].flag = 0;
                q->live--;
                break;
            }
        }
    }
    q->posted_types |= f;
}

static inline MsgSlot *take(MsgRing *q)
{
    s8 j, st;
    j = q->write;
    st = j;
    do {
        MsgSlot *e;
        e = &q->slot[j];
        if (e->is_free) {
            e->is_free = 0;
            e->flag = 0;
            e->listeners = 0;
            e->type = 0x4000;
            q->live++;
            q->write = j + 1;
            if (q->write == 10) q->write = 0;
            return e;
        }
        j++;
        if (j == 10) j = 0;
    } while (j != st);
    Debug_Printf(D_802fbac8.no_message);
    Debug_FlushPrint_stub();
    return 0;
}

void MeleeModule_state_post_second_bash(MeleeModule *s)
{
    if (!(s->host->state30c.b3)) pick(s);
    if (s->attack_timer <= 0.25f) {
        char *m;
        struct Ring *r_;
        struct Slot *t;
        s8 i_;
        s8 st_;
        s32 k_;
        if (s->replan_timer <= 0.0f) pick(s);
        m = (char *)s->manager;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x4000, D_802fbac8.no_message, t)
        *(Character **)t = s->target;
        t->sender = 1;
        t->flag = 1;
        s->replan_timer = 1.0f;
        MeleeModule_set_state(s, 0xf);
    }
}
