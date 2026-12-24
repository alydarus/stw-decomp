/* 80031f08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PANIC_StartStumble */
/* Field names: character_generated.h. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"

static inline void s3f_(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32;
struct H;
extern "C" u8 fn_80264810(void *);
struct Q {
    u32 w0; char p[0x74]; H *owner; char pad[6]; u16 h82; u32 id;
    bool alive() { return h82 || (w0 && fn_80264810(this)); }
    bool match(H *h, u32 k) {
        bool r = false;
        if (h == owner && k == id) r = alive();
        return r;
    }
};
struct P { Q *q; };
struct H {
    u32 id; void *obj; u8 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; P *p;
    bool valid() {
        if (!f0) return false;
        if (p) return p->q->match(this, id);
        return false;
    }
};
struct TT { char p0[0x14]; float pos_x, pos_y, pos_z; char p20[0x50 - 0x20]; float yaw; char p54[0x24c - 0x54]; char activity[0x2d8 - 0x24c]; int walk_activity, walk_state; };
extern "C" void *fn_8015e8dc(TT *, int);
extern "C" void fn_801806ac(void *, void *);
extern "C" void FxHandle_play(void *, void *);
extern float sda2_m7c40;
extern char sda13_m6630;
extern "C" int Rng_int(void *, int);
typedef struct { float x, y, z, w; } V4;
extern "C" double cos(double);
extern "C" double sin(double);
extern float sda2_m7c70;
struct O2 { char p[0x20]; TT *owner; char q[0x5c - 0x24]; float target_x, target_y, target_z, target_w; int state, prev_state; float x74; H h; };
extern "C" void fn_80020bdc(void *, V4 *, int);
extern "C" void fn_80020ed4(void *, V4 *, V4 *, int);
extern "C" float Rng_float(void *);
static inline int rndi(float q) { return q >= 0.0f ? (int)(0.5f + q) : (int)(q - 0.5f); }
static inline float wrap(float v) { return v - 6.2831855f * (float)rndi(v / 6.2831855f); }
static inline void mk(V4 *v, double x, double y, double z) { v->x = x; v->y = y; v->z = z; }
static inline float fs(float a) { return cos(a); }
static inline float fc(float a) { return sin(a); }
static inline void rotp(V4 *v, float a) {
    float x = v->x;
    float sn = cos(a);
    float cs = sin(a);
    v->x = v->x * sn + v->z * cs;
    v->z = x * -cs + v->z * sn;
}
static inline void rot(V4 *v, float a) {
    float x = v->x;
    float sn = fs(a);
    float cs = sin(a);
    v->x = v->x * sn + v->z * cs;
    v->z = x * -cs + v->z * sn;
}
static inline void first0(O2 *o) {
    V4 v; V4 *pv = &v;
    V4 pos;
    mk(pv, 0.0f, 0.0f, 1.0f);
    rot(pv, o->owner->yaw);
    {
        TT *t = o->owner;
        s3f_(&pos.x, t->pos_x + v.x, t->pos_y + v.y, t->pos_z + v.z);
        fn_80020bdc(t->activity, &pos, 1);
    }
}
static inline void first1(O2 *o, V4 *u) {
    V4 v; V4 *pv = &v;
    V4 pos;
    mk(pv, 0.0f, 0.0f, 1.0f);
    rotp(pv, o->owner->yaw);
    {
        TT *t = o->owner;
        s3f_(&pos.x, t->pos_x + v.x, t->pos_y + v.y, t->pos_z + v.z);
        fn_80020ed4(t->activity, &pos, u, 1);
    }
}
static inline void tail(O2 *o, float a, float z, float w) {
    V4 v; V4 *pv = &v;
    mk(pv, 0.0f, 0.0f, z);
    rot(pv, a);
    {
        TT *t = o->owner;
        float sx, sz, sy;
        sx = t->pos_x + v.x;
        sz = t->pos_z + v.z;
        sy = t->pos_y + v.y;
        o->target_x = sx;
        o->target_y = sy;
        o->target_z = sz;
        o->target_w = w;
    }
    { TT *t = o->owner; t->walk_activity = 0xd3; t->walk_state = 0; }
}
extern "C" void Ent_ACT_CIVILIAN_PANIC_StartStumble(O2 *o) {
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the saved f31 to o->x68 in tail() (fix for PC port) */
    o->prev_state = o->state;
    switch (Rng_int(&sda13_m6630, 4)) {
    case 0:
        o->state = 4;
        first0(o);
        { float b = o->owner->yaw; tail(o, wrap(b + 3.1415927f * (0.5f - Rng_float(&sda13_m6630))), -1.0f, w); }
        break;
    case 1: {
        V4 u;
        o->state = 4;
        s3f_(&u.x, 0.0f, 4.0f, 5.0f);
        first1(o, &u);
        { float b = o->owner->yaw; tail(o, wrap(b + 3.1415927f * (0.5f - Rng_float(&sda13_m6630))), -1.0f, w); }
        break;
    }
    default:
        o->state = 5;
        tail(o, wrap(o->owner->yaw), -2.0f, w);
        break;
    }
    if (!o->h.valid()) {
        void *r = fn_8015e8dc(o->owner, 0x34);
        if (r) {
            fn_801806ac(&o->h, r);
            FxHandle_play(&o->h, &o->owner->pos_x);
        }
    }
}
