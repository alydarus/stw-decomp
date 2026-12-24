/* 8012d4b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BlockModule_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/shared/combat_manager.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct Y {
    u16 p0[3]; u16 uid; char p8[0x14 - 8]; f32 pos_x, pos_y, pos_z; char p20[0xc4 - 0x20]; int char_type;
    char pc8[0x254 - 0xc8]; int activity_id; char p258[0x30c - 0x258]; u8 f80 : 1, f40 : 1, f20 : 1;
    char p30d[0x5fd - 0x30d]; u8 incoming_missiles;    /* 80040aac, 801b2d58 */
} Y;
typedef struct O {
    char p0[0x28]; CombatManager *manager; Y *host; char p30[0x44 - 0x30]; Y *attacker; u32 attacker_uid; f32 block_time_left; f32 next_time;
    char p54[0x64 - 0x54]; f32 last_guard_time; char p68[4]; int state;
} O;
extern f32 D_80360434[];
extern void BlockModule_read_notes(O *);
extern void BlockModule_set_state(O *, int);
extern void choose_state__11BlockModuleFv(O *);
extern void end_block__11BlockModuleFv(O *);
extern void update_block__11BlockModuleFv(O *);
extern u8 attacker_in_front_of(Y *, Y *, f32);
static inline void chk(O *o) {
    Y *h = o->attacker;
    if (h && o->attacker_uid != h->uid) o->attacker = 0;
}
static inline s8 flag(CombatManager *p, u32 m) {
    p->ring.pump_mask = m;
    return (p->ring.posted_types & m) ? p->ring.live : 0;
}
static inline V4 vsub(Y *a, Y *b) {
    V4 r;
    r.x = a->pos_x - b->pos_x;
    r.y = a->pos_y - b->pos_y;
    r.z = a->pos_z - b->pos_z;
    return r;
}
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline f32 sq(double a) { return (f32)a * (f32)a; }
static inline u8 isf(Y *h) {
    u8 r = 0;
    if (h && h->f40) r = 1;
    return r;
}
void BlockModule_update(O *o) {
    u8 ok;
    Y *h;
    chk(o);
    if (flag(o->manager, 0x8500c)) BlockModule_read_notes(o);
    if (o->state == 3) return;
    switch (o->state) {
    case 2:
        if (o->attacker) break;
        BlockModule_set_state(o, 1);
    case 1:
        if (o->host->f20) o->next_time = 0.0f;
        if (o->next_time <= D_80360434[0]) {
            choose_state__11BlockModuleFv(o);
            if (o->state == 2) break;
            return;
        }
        return;
    case 0:
        return;
    }
    if (o->last_guard_time > D_80360434[0] - 0.5f && o->host->incoming_missiles) o->last_guard_time = D_80360434[0];
    h = o->attacker;
    ok = isf(h);
    if (o->last_guard_time > D_80360434[0] - 0.5f && ok && h->char_type == 0) {
        Y *a = o->host;
        V4 t; V4 v; V4 *pt = &t; V4 *pv = &v;
        set3(pt, a->pos_x - h->pos_x, a->pos_y - h->pos_y, a->pos_z - h->pos_z);
        pv->x = pt->x; pv->y = pt->y; pv->z = pt->z; pv->w = pt->w;
        if (sq(pv->x) + sq(pv->z) > 16.0f) ok = 0;
        else if (h->activity_id == 0x20) {
            if (!attacker_in_front_of(h, a, 0.0f)) ok = 0;
        }
    }
    if (!(o->last_guard_time > D_80360434[0] - 0.5f) && !ok) {
        if (o->block_time_left <= 0.0f) {
            end_block__11BlockModuleFv(o);
            choose_state__11BlockModuleFv(o);
            return;
        }
        o->block_time_left = o->block_time_left - o->manager->frame_time;
    }
    update_block__11BlockModuleFv(o);
}
