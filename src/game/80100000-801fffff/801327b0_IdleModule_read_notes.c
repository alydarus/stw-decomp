/* 801327b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IdleModule_read_notes; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct PlayerProgress { char p0[0x10]; float invisible_time; } PlayerProgress;
typedef struct { char p0[0x1c]; int module_index; char p20[0x28 - 0x20]; CombatManager *manager; Character *host; char p30[0x38 - 0x30]; u16 priority; char p3a[2]; Character *target; char p40[4]; Character *beaten_target; int beaten_target_uid; int state; float timer; u16 taunt_activity; Bits8 flags56; char p57; int order; } O;
typedef struct { int a, b; } RNG;
extern RNG sda_m6630;
float Rng_float(void *);
void IdleModule_choose_state(O *);
void IdleModule_interrupt(O *, int);
void fn_8001e79c(Bits8 *, int);
static inline int has(MsgRing *q, int f) { f = q->pump_mask & f; return f; }
static inline int Cur(MsgRing *q) { return has(q, q->slot[q->cursor].type); }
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
                if (!Cur(q)) {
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
static inline void apply(O *o, int s) {
    if (o->state == s) return;
    o->state = s;
    switch (s) {
    case 1: {
        int v = o->host->health.stats->taunt_interval;
        float r = Rng_float(&sda_m6630);
        o->timer = r * (v >> 1) + ((u8)v >> 1);
    }
    case 0:
        o->priority = 1;
        o->taunt_activity = 0;
        if (!o->flags56.b2) o->state = 8;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        o->priority = 0x14;
        break;
    case 6:
        o->priority = 0x62;
        break;
    case 7:
        o->priority = 1;
        break;
    case 8:
        o->priority = 1;
        break;
    }
}
static inline void setstate(O *o, int s) {
    if (o->state == 6 && o->target && o->target->char_type == CT_THE_SPARTAN && o->target->progress->invisible_time > 0.0f) return;
    if (!o->target) s = 0;
    if (o->state == s) return;
    apply(o, s);
}
static inline void upd(O *o) {
    Character *p;
    setstate(o, 3);
    p = o->target;
    o->beaten_target = p;
    if (p) o->beaten_target_uid = p->uid;
}
void IdleModule_read_notes(O *o) {
    MsgSlot *ev;
    for (ev = First(&o->manager->ring, 1 << o->module_index); ev != 0; ev = Next(&o->manager->ring)) {
        switch (ev->type) {
        case 2: {
            Character *t = o->target;
            if (t && t->flags233.b1) upd(o);
            o->target = ev->arg.sender;
            IdleModule_choose_state(o);
            break;
        }
        case 0x800000:
            if (ev->arg2.kind == 1) {
                upd(o);
            } else if (ev->arg2.kind == 0) {
                Character *p;
                o->target = ev->arg.sender;
                IdleModule_choose_state(o);
                p = o->host;
                if (p->state30c.b4) {
                    p->activity.data.flags.half.f1 = 1;
                    p->activity.data.flags.half.f4 = 1;
                    p->activity.data.flags.half.f11 = 1;
                    fn_8001e79c(&o->host->activity.data.flags.byte.hi, -1);
                }
            }
            break;
        case 4:
            if (ev->arg2.kind <= 2) {
                o->flags56.b0 = 1;
                o->order = 0;
                o->beaten_target = 0;
            }
            IdleModule_interrupt(o, 0);
            break;
        case 8:
            if (o->state != 6) {
                o->flags56.b0 = 1;
                IdleModule_interrupt(o, 1);
            }
            break;
        case 0x40:
            o->flags56.b0 = 1;
            break;
        case 0x80:
            o->flags56.b0 = o->order != 0;
            break;
        case 0x20000:
            if (o->manager->script_override) o->flags56.b0 = 1;
            else o->flags56.b0 = o->order != 0;
            break;
        case 0x4000:
            o->flags56.b0 = 1;
            break;
        case 0x100000:
            if (ev->arg2.kind & 2) {
                o->order = ev->arg.value;
                if (ev->arg.value) o->flags56.b0 = 1;
            }
            break;
        case 0x2000:
            if (o->manager->melee_flag != 1) o->flags56.b0 = 0;
            break;
        }
    }
}
