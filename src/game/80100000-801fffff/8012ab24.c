/* 8012ab24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012ab24; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* the navigator (include/match/target_module.h): +0x28 control (the combat manager), +0x2c the target */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
/* Target change: drops the old target when t is 0, else copies the position of t and locks on when the distance test passes.
   The old target's own target is read through getTarget: the DOL keeps it as a variable (r4, 0x8012ac78). The offset is a 4-float vector filled by 3-float helpers:
   both slots are 16 bytes and only x, y, z are stored (0x8012ad74 - 0x8012ad84). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Z { char p0[0x10]; u8 b10; char p11; u16 h12; } Z;
typedef struct R { char p0[0x73]; u8 b73; s8 b74; } R;
typedef struct P {
    char p0[6];
    u16 h6;
    char p8[0xc];
    V3 pos;
    char p20[0x224 - 0x20];
    f32 ground_y;
    char p228[0x30c - 0x228];
    u8 state30c;
    char p30d[3];
    R *stats;
    char p314[0x430 - 0x314];
    u8 g80 : 1, g40 : 1;
    char p431[3];
    u32 attacker_num_sum;
    struct P *rival; char p43c[0x520 - 0x43c]; Z *crowd;
} P;
typedef struct B { char p0[0x11c]; int melee_flag; } B;
typedef struct O {
    char p0[0x24];
    P *owner;
    B *manager;
    P *target;
    P *prev_target;
    char p34[4];
    f32 scan_timer;
    char p3c[4];
    int target_change;
    char p44[0x54 - 0x44];
    f32 target_pos_x, target_pos_y, target_pos_z, target_pos_w;
    char p64[0x74 - 0x64];
    u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1;
    char p75[0x7c - 0x75];
    f32 oldTargetTime;
    char p80[8];
    P *oldTarget;
    int oldTargetId;
    char p90[0xb8 - 0x90];
    int target_frames;
} O;
extern P *sda_m7708;
extern f32 sda_m8000;
extern const f32 sda2_m6298, sda2_m6290;
void Tactics_LeaveGroup(R **, P *);
u8 Character_IsBystanderNear(P *, P *);
u8 fn_8012b22c(O *, P *, int, int, f32);
void fn_80125968(O *, P *, int, f32);
static inline void set(V3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline void sub(V3 *d, const V3 *a, const V3 *b) { set(d, a->x - b->x, a->y - b->y, a->z - b->z); }
static inline f32 flatSq(const V3 *v) { return v->x * v->x + v->z * v->z; }
static inline P *getTarget(P *p) { return p->rival; }
/* drop the old target's count of chasers; the DOL tests p again here after the early exit (second beq at 0x8012ab60) */
static inline void Unlink(O *o, P *p) {
    if (p != 0 && p->crowd != 0) {
        Z *z = p->crowd;
        if (o->owner->crowd) z->h12--;
        else z->b10--;
    }
}
u8 fn_8012ab24(O *o, P *t, int a5, u8 a6, int a7) {
    if (t == 0) {
        P *p;
        p = o->target;
        if (p == 0) goto fail;
        Unlink(o, p);
        if (o->f20) {
            o->f40 = 1;
            o->f20 = 0;
        }
        if (o->target) {
            P *q;
            Tactics_LeaveGroup(&o->target->stats, o->owner);
            q = o->target;
            if (q->attacker_num_sum > (u32)o->owner->stats->b74) q->attacker_num_sum = q->attacker_num_sum - o->owner->stats->b74;
            else q->attacker_num_sum = 0;
            q->g80 = q->attacker_num_sum >= q->stats->b73;
            q->g40 = q->attacker_num_sum >= q->stats->b73 * 2;
            o->f02 = 1;
            o->scan_timer = sda2_m6298;
            if (getTarget(o->target) == o->owner) o->target->rival = 0;
        }
        o->f80 = 1;
        o->prev_target = o->target;
        o->target_change = 1;
        o->target = 0;
        goto fail;
    } else {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
        z = t->pos.z;
        y = t->ground_y;
        x = t->pos.x;
        o->target_pos_x = x;
        o->target_pos_y = y;
        o->target_pos_z = z;
        o->target_pos_w = w; /* ORIGINAL READS UNSET VALUE: w is never set, stfs f3 at 0x8012accc (fix for PC port) */
        if (o->target == t) goto fail;
        if (o->target && t == sda_m7708 && Character_IsBystanderNear(o->target, o->owner)) {
            P *p;
            p = o->target;
            o->oldTarget = p;
            if (p) o->oldTargetId = p->h6;
            o->oldTargetTime = sda2_m6298;
        }
        if (a6 || !o->target || t == sda_m7708) {
            V4 d;
            f32 dist;
            sub((V3 *)&d, &o->owner->pos, &t->pos);
            dist = flatSq((V3 *)&d);
            if (t == o->target) goto fail;
            if (fn_8012b22c(o, t, a5, a7, dist)) {
                fn_80125968(o, t, a5, dist);
                o->target_frames = 0;
                return 1;
            }
        } else if ((f32)o->target_frames > sda2_m6290 * sda_m8000 && o->manager->melee_flag != 1 && !(o->owner->state30c >> 6 & 1)) {
            V4 d;
            f32 dist;
            sub((V3 *)&d, &o->owner->pos, &t->pos);
            dist = flatSq((V3 *)&d);
            if (t == o->target) goto fail;
            if (fn_8012b22c(o, t, a5, a7, dist)) {
                fn_80125968(o, t, a5, dist);
                o->target_frames = 0;
                return 1;
            }
        }
        goto fail;
    }
fail:
    return 0;
}


