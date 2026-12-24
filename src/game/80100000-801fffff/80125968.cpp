/* 80125968 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80125968; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"


#include "match/ctx.h"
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
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct R { char p0[0x73]; u8 ideal_min_attackers; s8 effective_attacker_num; } R;
typedef struct Qc { char p0[0x10]; u8 b10; char p11; u16 h12; } Qc;
struct A;
typedef struct X { char p0[0x2c]; struct A *target; char p30[0x3c - 0x30]; F8 f3c; char p3d[0x98 - 0x3d]; u32 wantedId; } X;
/* the combat manager: message ring at +8, navigator at +0x104, script override at +0x12c (AI modules spec) */
typedef struct Mg { char p0[8]; struct Ring ring; char pe0[0x104 - 0xe0]; X *navigator; char p108[0x12c - 0x108]; int script_override; } Mg;
struct S {
    R *r; char p4[0x42 - 4]; F8 flags42; char p43[0x120 - 0x43]; F8 flags120; char p121[3]; u32 attacker_num_sum;
    void Gain(s8 d) {
        attacker_num_sum += d;
        flags120.a0 = attacker_num_sum >= r->ideal_min_attackers;
        flags120.a1 = attacker_num_sum >= r->ideal_min_attackers * 2;
    }
};
class A {
public:
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14();
    virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24();
    virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34();
    virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43();
    virtual void hit();
    u16 x6p; u16 uid;
    char p8[0x14 - 8]; float pos_x; char p18[4]; float pos_z; char p20[0xc4 - 0x20]; int char_type; char pc8[0x224 - 0xc8]; float ground_y;
    char p228[0x310 - 0x228]; struct S health; A *rival; char p43c[0x520 - 0x43c]; Qc *crowd; char p524[0x548 - 0x524]; Mg *combat_mgr;
};
typedef struct V4 { float x, y, z, w; } V4;
typedef struct O {
    char p0[0x24]; A *owner; Mg *manager; A *target; A *prev_target; char p34[0x40 - 0x34]; int target_change; char p44[0x54 - 0x44];
    V4 v54; V4 v64; F8 flags74; F8 flags75; char p76[0xb8 - 0x76]; int target_frames; float interest_timer; float acquire_time;
} O;
extern "C" f32 D_80360434[];
extern "C" int sda_m6630;
extern "C" void fn_80126404(O *);
extern "C" f32 Rng_float(int *);
extern "C" int Rng_int(int *, int);
extern "C" void Tactics_JoinGroup(struct S *, int, A *);
extern "C" f32 Tactics_GetFarthestDistSq(struct S *);
extern "C" void fn_800e7694(Mg *, A *, int);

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
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n"); fn_8007bb7c();
    return 0;
}
static inline void SetMode(Mg *m, int v) {
    if (m->script_override != v) {
        struct Ring *r = &m->ring;
        struct Slot *s;
        if (m->ring.pending & 0x20000) Cancel(r, 0x20000);
        s = Post(r, 0x20000);
        s->flag = 1;
        m->script_override = v;
    }
}
static inline int dir(float x, float z) {
    int r;
    u8 sx, sz;
    sx = x >= 0.0f;
    sz = z >= 0.0f;
    switch (sx | sz << 1) {
    case 3:
        if (x < 0.41421357f * z) r = 0;
        else if (x < 2.4142134f * z) r = 1;
        else r = 2;
        break;
    case 1:
        if (x < 0.41421357f * -z) r = 4;
        else if (x < 2.4142134f * -z) r = 3;
        else r = 2;
        break;
    case 2:
        if (-x < 0.41421357f * z) r = 0;
        else if (-x < 2.4142134f * z) r = 7;
        else r = 6;
        break;
    case 0:
        if (-x < 0.41421357f * -z) r = 4;
        else if (-x < 2.4142134f * -z) r = 5;
        else r = 6;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}
static inline bool owns(X *x, A *a) {
    if (x->f3c.a4) {
        if (a) return a->uid == x->wantedId;
        return x->wantedId == 0;
    }
    if (x->target) return x->target == a;
    return 0;
}

static inline int pickMode() { s8 c = Rng_int(&sda_m6630, 100); int v = 2; if (c < 30) v = 1; return v; }
static inline void set3(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline f32 distSq(f32 x, f32 z) { f32 d = z * z; d += x * x; return d; }
extern "C" void fn_80125968(O *o, A *t, u8 flag, f32 f) {
    f32 dx, dz;
    V4 p;
    if (o->target == t) return;
    if (o->target) fn_80126404(o);
    if (t->char_type == 0) o->acquire_time = 2.0f + D_80360434[0];
    else o->acquire_time = D_80360434[0];
    o->interest_timer = 5.0f * Rng_float(&sda_m6630) + 5.0f;
    {
        o->target_frames = 0;
        o->flags74.a0 = 1;
        o->prev_target = o->target;
        o->target_change = 2;
        o->target = t;
        o->flags75.a1 = 0;
        SetMode(o->manager, 0);
    }
    {
        A *a = o->owner;
        dz = a->pos_z - o->v54.z;
        Mg *g = o->target->combat_mgr;
        dx = a->pos_x - o->v54.x;
        if (g && g->script_override == 0) {
            X *x = g->navigator;
            if (owns(x, a) && distSq(dx, dz) > 144.0f) {
                int v = pickMode();
                if (Rng_int(&sda_m6630, 100) > 50) {
                    SetMode(o->manager, v);
                    SetMode(o->target->combat_mgr, 1);
                } else {
                    SetMode(o->manager, 1);
                    SetMode(o->target->combat_mgr, v);
                }
            }
        }
        Tactics_JoinGroup(&o->target->health, dir(dx, dz), o->owner);
    }
    if (o->target->crowd) {
        if (o->owner->crowd) o->target->crowd->h12++;
        else o->target->crowd->b10++;
    }
    o->target->hit();
    {
        u8 b = 0;
        f32 g;
        if (flag && t->health.flags120.a1) b = 1;
        g = Tactics_GetFarthestDistSq(&t->health);
        if (b && t->rival) fn_800e7694(t->rival->combat_mgr, t, 1);
        o->target->health.Gain(o->owner->health.r->effective_attacker_num);
        if (b && o->owner->health.flags42.a4 && (!t->rival || f > g)) o->target->rival = o->owner;
    }
    {
        A *c = o->target;
        set3(&p, c->pos_x, c->ground_y, c->pos_z);
        o->v54 = p; /* ORIGINAL READS UNSET VALUE: p.w never written (DOL stfs f31, 0x60(r29), f31 never written); fix for PC port */
        { f32 a1 = o->v54.y, a2 = o->v54.z, a3 = o->v54.w, a0 = o->v54.x;
          o->v64.x = a0; o->v64.y = a1; o->v64.z = a2; o->v64.w = a3; }
    }
}
