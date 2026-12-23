/* 801327b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801327b0; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct E { int sender; int arg; u8 used; u8 flag; int type; int mask; } E;
typedef struct Q { E e[10]; int pad; int cmask; int accum; s8 cur; u8 count; s8 start; } Q;
typedef struct { char p0[0x10]; float invisible_time; } QF;
typedef struct { char p0[6]; u16 h6; char p8[0xbc - 8]; QF *progress; char pc0[4]; int char_type; char pc8[0x233 - 0xc8]; BF flags233; } T;
typedef struct { char p0[0x5f]; u8 taunt_interval; } U;
typedef struct { char p0[0x24c]; BF flags24c; BF flags24d; char p24e[0x30c - 0x24e]; BF state30c; char p30d[3]; U *stats; } P;
typedef struct { char p0[8]; Q q; char pdc[0x11c - 0xe0]; int melee_flag; char p120[0x12c - 0x120]; int script_override; } W;
typedef struct { char p0[0x1c]; int module_index; char p20[0x28 - 0x20]; W *control; P *host; char p30[0x38 - 0x30]; u16 priority; char p3a[2]; T *target; char p40[4]; T *beaten_target; int beaten_target_uid; int state; float timer; u16 taunt_activity; BF flags56; char p57; int order; } O;
typedef struct { int a, b; } RNG;
extern RNG sda_m6630;
float fn_80206100(void *);
void fn_80131fc8(O *);
void fn_80132f84(O *, int);
void fn_8001e79c(BF *, int);
static inline int has(Q *q, int f) { f = q->cmask & f; return f; }
static inline int Cur(Q *q) { return has(q, q->e[q->cur].type); }
static inline E *Find(Q *q) {
    u8 again;
    do {
        again = 0;
        while (q->e[q->cur].used) {
            if (++q->cur == 10) q->cur = 0;
            if (q->cur == q->start) return 0;
        }
        {
            E *e = &q->e[q->cur];
            if (e->mask & q->accum) {
                again = 1;
                e->used = 1;
                e->type = 1;
                e->flag = 0;
                q->count--;
            } else {
                e->mask |= q->accum;
                if (!Cur(q)) {
                    again = 1;
                    if (++q->cur == 10) q->cur = 0;
                    if (q->cur == q->start) return 0;
                }
            }
        }
    } while (again);
    return &q->e[q->cur];
}
static inline E *First(Q *q, int m) {
    q->cur = q->start;
    q->accum = m;
    return Find(q);
}
static inline E *Next(Q *q) {
    if (++q->cur == 10) q->cur = 0;
    if (q->cur == q->start) return 0;
    return Find(q);
}
static inline void apply(O *o, int s) {
    if (o->state == s) return;
    o->state = s;
    switch (s) {
    case 1: {
        int v = o->host->stats->taunt_interval;
        float r = fn_80206100(&sda_m6630);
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
    T *p;
    setstate(o, 3);
    p = o->target;
    o->beaten_target = p;
    if (p) o->beaten_target_uid = p->h6;
}
void fn_801327b0(O *o) {
    E *ev;
    for (ev = First(&o->control->q, 1 << o->module_index); ev != 0; ev = Next(&o->control->q)) {
        switch (ev->type) {
        case 2: {
            T *t = o->target;
            if (t && t->flags233.b1) upd(o);
            o->target = (T *)ev->sender;
            fn_80131fc8(o);
            break;
        }
        case 0x800000:
            if (ev->arg == 1) {
                upd(o);
            } else if (ev->arg == 0) {
                P *p;
                o->target = (T *)ev->sender;
                fn_80131fc8(o);
                p = o->host;
                if (p->state30c.b4) {
                    p->flags24c.b1 = 1;
                    p->flags24c.b4 = 1;
                    p->flags24d.b3 = 1;
                    fn_8001e79c(&o->host->flags24c, -1);
                }
            }
            break;
        case 4:
            if (ev->arg <= 2) {
                o->flags56.b0 = 1;
                o->order = 0;
                o->beaten_target = 0;
            }
            fn_80132f84(o, 0);
            break;
        case 8:
            if (o->state != 6) {
                o->flags56.b0 = 1;
                fn_80132f84(o, 1);
            }
            break;
        case 0x40:
            o->flags56.b0 = 1;
            break;
        case 0x80:
            o->flags56.b0 = o->order != 0;
            break;
        case 0x20000:
            if (o->control->script_override) o->flags56.b0 = 1;
            else o->flags56.b0 = o->order != 0;
            break;
        case 0x4000:
            o->flags56.b0 = 1;
            break;
        case 0x100000:
            if (ev->arg & 2) {
                o->order = ev->sender;
                if (ev->sender) o->flags56.b0 = 1;
            }
            break;
        case 0x2000:
            if (o->control->melee_flag != 1) o->flags56.b0 = 0;
            break;
        }
    }
}
