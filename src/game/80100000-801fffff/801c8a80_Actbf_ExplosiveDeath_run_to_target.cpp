/* 801c8a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func run_to_target__20Actbf_ExplosiveDeathFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h; the voice as in 801bb320. yaw_changed is set with every new yaw (8001001c). */
/* Whirl of 801c91f0: speed, state and trail are named there; target is the entity it turns to next. */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct F8 {
u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
};
struct X {
void *stream;
char p4[0x78 - 4];
void *owner;
char p7c[0x82 - 0x7c];
u16 busy;
unsigned int handle;
};
struct Hd {
unsigned int id;
void *p;
F8 f;
char pad[3];
X **x;
};
struct V3 {
f32 x, y, z;
};
struct Y {
char p0[0x14];
f32 pos_x, pos_y, pos_z;
char p20[0x50 - 0x20];
f32 yaw;
char p54[0x1c4 - 0x54];
u8 yaw_changed;
    char p1c5[0x235 - 0x1c5];
F8 flags235;
char p236[0x450 - 0x236];
char path[4];
};
struct Ctl {
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
virtual void c4();
virtual void c5();
    virtual void c6();
    virtual void c7();
    virtual void c8();
    virtual void c9();
    virtual void c10();
    virtual void c11();
    virtual void c12();
    virtual void c13();
    virtual void c14();
    virtual void c15();
    virtual void c16();
    virtual void c17();
    virtual void c18();
    virtual void c19();
    virtual void c20();
    virtual void c21();
    virtual void c22();
    virtual void c23();
    virtual void c24();
    virtual void c25();
    virtual void c26();
    virtual void c27();
    virtual void c28();
    virtual void c29();
    virtual void c30();
    virtual void c31();
    virtual void c32();
    virtual void c33();
    virtual void c34();
    virtual void c35();
    virtual V3 *pos();
    virtual void c36();
    virtual void c37();
    virtual void c38();
    virtual void c39();
    virtual void c40();
    virtual void c41();
    virtual void c42();
    virtual void c43();
    virtual void c44();
    virtual void c45();
    virtual void c46();
    virtual void c47();
    virtual void c48();
    virtual void c49();
    virtual void c50();
    virtual void c51();
    virtual void c52();
    virtual void c53();
    virtual void c54();
virtual void stop();
};
struct K {
char p[4];
f32 step;
char p8[8];
};
extern "C" {
u8 fn_80264810(X *);
void FxHandle_update(Hd *, void *);
double atan2(double, double);
void Path_SetGoal(void *, V3 *, int);
extern K D_80360434;
}
static inline u8 valid(Hd *t) {
    u8 r;
    if (!t->f.a0) {
        r = 0;
    } else if (t->x) {
        X *x;
        void *p;
        x = *t->x;
        p = &t->id;
        unsigned v = t->id;
        r = 0;
        if (p == x->owner && v == x->handle) {
            if (x->busy != 0 || (x->stream && fn_80264810(x))) r = 1;
        }
    } else {
        r = 0;
    }
    return r;
}
static inline int rnd(f32 t) {
return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f);
}
static inline f32 wrap(f32 a) {
return a - 6.2831855f * rnd(a / 6.2831855f);
}
struct Actbf_ExplosiveDeath;
extern "C" void Actbf_ExplosiveDeath_next_target(Actbf_ExplosiveDeath *);
struct Actbf_ExplosiveDeath {
    char p0[4];
    Y *owner;
    char p8[0x1c - 8];
    f32 speed;
    char p20[0x2c - 0x20];
    Ctl *target;
    int state;
    Hd trail;
    void run_to_target();
};
void Actbf_ExplosiveDeath::run_to_target() {
    Y *y;
    V3 *t;
    f32 dx, dz, d;
    if (trail.p) {
        if (valid(&trail)) FxHandle_update(&trail, (char *)&owner->pos_x);
    }
    y = owner;
    t = target->pos();
    dz = t->z - y->pos_z;
    dx = t->x - y->pos_x;
    {
        f32 ang;
        f32 cur;
        ang = atan2(dx, dz);
        cur = owner->yaw;
        d = wrap(ang - cur);
    if (d < -speed * D_80360434.step) d = -speed * D_80360434.step;
    else if (d > speed * D_80360434.step) d = speed * D_80360434.step;
        d = wrap(d + cur);
    }
    { Y *a = owner; if (a->yaw != d) a->yaw_changed = 1;
    a->yaw = d; }
    if (dx * dx + dz * dz < 9.0f) {
        target->stop();
        Actbf_ExplosiveDeath_next_target(this);
    } else {
        u8 b;
        b = 0;
        if (owner->flags235.a2 || owner->flags235.a3) b = 1;
        if (b) {
            Path_SetGoal(owner->path, target->pos(), 0);
            state = 2;
        }
    }
}

