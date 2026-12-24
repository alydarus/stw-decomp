/* 80218444 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessAttack_Update */
//CPP
#include "match/ctx.h"

// Spinning charm with its orbiting sparks. Random values are added and scaled right after each call.
// u32 copies of the index: the DOL works out the same entry address twice (o + i * 0x98 at 0x80218984 and 0x80218b34,
// at 0x80218cdc and 0x80218d24), so one use of the index was not the signed loop counter itself.
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct M44 { f32 m[4][4]; };
struct C4 { u8 r, g, b, a; };
struct P8 { int a, b; };
struct B8 { u8 b[8]; };
struct BB { P8 p; char p8[4]; C4 c; char p10[4]; M44 m; };
struct AttackModel { P8 p; char p8[4]; C4 c; char p10[4]; M44 m; V4 offset; V4 target; f32 scale; char p78[4]; C4 colour; f32 angle[3]; char p8c[4]; int age; int life; };    /* PriestessAttackModel of 80219d00 */
struct DustSettings { char p[0x48]; f32 pauseLow; f32 pauseHigh; char p50[0x10]; };
/* Names: what 80218444 does with each member; the models are numbers 0x37 to 0x3a of the table that 802194d8 reads. */
struct PriestessAttack {
    int dustTimer;
    f32 angle[3];
    f32 speed[3];
    f32 targetSpeed[3];
    BB core;                     /* model 0x38 */
    BB shell;                    /* model 0x37 */
    AttackModel glow[10];        /* model 0x3a, a second one round each beam */
    AttackModel beam[10];        /* model 0x3a */
    AttackModel charm[4];        /* model 0x39 */
    int index;
    V3 *place;
};
extern DustSettings D_803dfe1c;
extern "C" int sda_m6630;
extern "C" void *sda_m6a54;
extern "C" C4 sda2_m20d0;
extern "C" f32 Rng_float(int *);
extern "C" int Rng_range(int *, int, int);
extern "C" M44 *Matrix_SetIdentity(M44 *);
extern "C" f32 *Matrix_Translate(M44 *, V3 *);
extern "C" f32 *Matrix_RotateY(M44 *, f32);
extern "C" f32 *Matrix_RotateX(M44 *, f32);
extern "C" f32 *Matrix_RotateZ(M44 *, f32);
extern "C" f32 Vec3_Length(V4 *);
extern "C" V3 *Vec3_NormaliseInPlace(V4 *);
extern "C" void SpriteEffectsManager_StartMagicDust(void *, V3 *, V3 *, DustSettings *, B8 *);
static inline int rndr(int lo, int hi) { return Rng_range(&sda_m6630, lo, hi); }
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline float wrap(float a) {
    return a - 6.2831855f * rndi(a / 6.2831855f);
}
static inline void upd(f32 *v, f32 *t) {
    f32 x = *v;
    if (x < *t) {
        x += 0.01f;
        *v = x;
        if (x >= *t) *t = -(0.6f * Rng_float(&sda_m6630) + 0.4f);
    } else {
        x -= 0.01f;
        *v = x;
        if (x <= *t) *t = 0.6f * Rng_float(&sda_m6630) + 0.4f;
    }
}
static inline void scaleRows(M44 *m, float s) { float *b = m->m[1]; float *c = m->m[2]; float *a = m->m[0]; int k; for (k = 0; k < 4; k++) { a[k] *= s; b[k] *= s; c[k] *= s; } }
static inline void scaleRowsY(M44 *m, float s, float t) { float *b = m->m[1]; float *c = m->m[2]; float *a = m->m[0]; int k; for (k = 0; k < 4; k++) { a[k] *= s; b[k] *= t; c[k] *= s; } }
static inline void setc(C4 *d, C4 c) { d->r = c.r; d->g = c.g; d->b = c.b; d->a = c.a; }
static inline void set4c(C4 *d, u8 r, u8 g, u8 b, u8 a) { d->r = r; d->g = g; d->b = b; d->a = a; }
static inline void set4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void cp4(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }

extern "C" void PriestessAttack_Update(PriestessAttack *o, u8 flag, float dt) {
    M44 m;
    V4 d;
    V4 p;
    V4 v;
    B8 z;
    C4 c1 = { 0, 0, 0, 0x80 };
    u32 c2;
    /* ORIGINAL READS UNSET VALUE: w is never written; stored as d.w / p.w / charm[i].target.w (DOL stfs f27 at 0x80218be8, f27 saved but never set; fix for PC port) */
    float w;
    float lim = 1.2f * dt;
    upd(&o->speed[0], &o->targetSpeed[0]);
    upd(&o->speed[1], &o->targetSpeed[1]);
    upd(&o->speed[2], &o->targetSpeed[2]);
    o->angle[0] = wrap(o->angle[0] + dt * (6.2831855f * o->speed[0]));
    o->angle[1] = wrap(o->angle[1] + dt * (6.2831855f * o->speed[1]));
    o->angle[2] = wrap(o->angle[2] + dt * (6.2831855f * o->speed[2]));
    Matrix_SetIdentity(&m);
    scaleRows(&m, 0.16000001f);
    Matrix_Translate(&m, o->place);
    c2 = *(u32 *)&sda2_m20d0;
    setc(&o->core.c, c1);
    o->core.m = m;
    Matrix_SetIdentity(&m);
    Matrix_RotateY(&m, o->angle[0]);
    Matrix_RotateX(&m, o->angle[1]);
    Matrix_RotateZ(&m, o->angle[2]);
    scaleRows(&m, 0.2f);
    Matrix_Translate(&m, o->place);
    setc(&o->shell.c, *(C4 *)&c2);
    o->shell.m = m;
    setc(&o->charm[0].c, o->charm[0].colour);
    o->charm[0].m = m;
    for (int i = 1; i < 4; i++) {
        float f;
        Matrix_SetIdentity(&m);
        f = (float)i / 4.0f;
        o->charm[i].angle[0] = wrap(o->charm[i].angle[0] + 6.2831855f * (o->speed[0] * f));
        o->charm[i].angle[1] = wrap(o->charm[i].angle[1] + 6.2831855f * (o->speed[1] * f));
        o->charm[i].angle[2] = wrap(o->charm[i].angle[2] + 6.2831855f * (o->speed[2] * f));
        Matrix_RotateY(&m, o->charm[i].angle[0]);
        Matrix_RotateX(&m, o->charm[i].angle[1]);
        Matrix_RotateZ(&m, o->charm[i].angle[2]);
        scaleRows(&m, o->charm[i].scale);
        {
        u32 j = i;
        set4(&d, o->charm[j].target.x - o->charm[j].offset.x, o->charm[j].target.y - o->charm[j].offset.y, o->charm[j].target.z - o->charm[j].offset.z, w);
        if (Vec3_Length(&d) <= lim) {
            cp4(&o->charm[j].offset, &o->charm[j].target);
            f32 x, y, z;
            z = 0.2f * Rng_float(&sda_m6630) + -0.1f;
            y = 0.2f * Rng_float(&sda_m6630) + -0.1f;
            x = 0.2f * Rng_float(&sda_m6630) + -0.1f;
            set4(&o->charm[j].target, x, y, z, w);
        } else {
            V3 *n = Vec3_NormaliseInPlace(&d);
            float kx = n->x * lim;
            float kz = n->z * lim;
            float ky = n->y * lim;
            o->charm[j].offset.x += kx;
            o->charm[j].offset.y += ky;
            o->charm[j].offset.z += kz;
        }
        set4(&p, o->place->x + o->charm[j].offset.x, o->place->y + o->charm[j].offset.y, o->place->z + o->charm[j].offset.z, w);
        Matrix_Translate(&m, (V3 *)&p);
        setc(&o->charm[j].c, o->charm[i].colour);
        o->charm[j].m = m;
        }
    }
    for (int i = 0; i < 10; i++) {
        if (o->beam[i].life != 0) {
            int a;
            int n, t, h;
            if (flag) {
                int timer = o->beam[i].age + 1;
                o->beam[i].age = timer;
                if (timer >= o->beam[i].life) {
                    o->beam[i].life = 0;
                    continue;
                }
            }
            {
            u32 j = i;
            Matrix_SetIdentity(&m);
            m.m[0][3] = 0.0f;
            m.m[1][3] = 0.3f;
            m.m[2][3] = 0.0f;
            o->beam[j].angle[0] = wrap(o->beam[j].angle[0] + dt * (6.2831855f * o->speed[0]));
            o->beam[j].angle[1] = wrap(o->beam[j].angle[1] + dt * (6.2831855f * o->speed[1]));
            o->beam[j].angle[2] = wrap(o->beam[j].angle[2] + dt * (6.2831855f * o->speed[2]));
            Matrix_RotateY(&m, o->beam[j].angle[0]);
            Matrix_RotateX(&m, o->beam[j].angle[1]);
            Matrix_RotateZ(&m, o->beam[j].angle[2]);
            scaleRowsY(&m, 0.2f, o->beam[j].scale);
            Matrix_Translate(&m, o->place);
            n = o->beam[j].life;
            t = o->beam[j].age;
            h = n >> 1;
            if (t < h) a = (int)(128.0f * ((float)(t * 2) / (float)n));
            else a = (int)(128.0f * (1.0f - (float)(t - h) / (float)h));
            {
                C4 k = { 0x80, 0x80, 0x80, 0 };
                k.a = a;
                o->beam[i].m = m;
                setc(&o->beam[i].c, k);
            }
            Matrix_SetIdentity(&m);
            m.m[0][3] = 0.0f;
            m.m[1][3] = 0.3f;
            m.m[2][3] = 0.0f;
            Matrix_RotateY(&m, wrap(o->beam[j].angle[0] + o->glow[j].angle[0]));
            Matrix_RotateX(&m, wrap(o->beam[j].angle[1] + o->glow[j].angle[1]));
            Matrix_RotateZ(&m, wrap(o->beam[j].angle[2] + o->glow[j].angle[2]));
            scaleRowsY(&m, 0.2f, o->glow[j].scale);
            Matrix_Translate(&m, o->place);
            o->glow[j].colour.a = a;
            {
            u32 q = i;
            o->glow[q].m = m;
            setc(&o->glow[q].c, o->glow[j].colour);
            }
            }
        }
    }
    if (flag && (rndr(0, 0x3f) & 7)) {
        for (int i = 0; i < 10; i++) {
            if (o->beam[i].life == 0) {
                o->beam[i].age = 0;
                o->beam[i].life = (rndr(0x1e, 0x3c) + 1) & ~1;
                o->beam[i].angle[0] = 6.2831855f * Rng_float(&sda_m6630);
                o->beam[i].angle[1] = 6.2831855f * Rng_float(&sda_m6630);
                o->beam[i].angle[2] = 6.2831855f * Rng_float(&sda_m6630);
                o->beam[i].scale = 0.8f * Rng_float(&sda_m6630) + 0.2f;
                o->glow[i].angle[0] = 0.02f;
                o->glow[i].angle[1] = 0.0f;
                o->glow[i].angle[2] = 0.02f;
                o->glow[i].scale = 0.75f * o->beam[i].scale;
                { u32 q = i; set4c(&o->glow[q].colour, Rng_range(&sda_m6630, 0x78, 0x80), Rng_range(&sda_m6630, 0x5a, 0x64), Rng_range(&sda_m6630, 0x50, 0x5a), 0); }
            }
        }
    }
    {
        DustSettings *c = &D_803dfe1c;
        if ((float)o->dustTimer <= 0.0f) {
            float lo = c->pauseLow;
            o->dustTimer = (c->pauseHigh - lo) * Rng_float(&sda_m6630) + lo;
            z.b[0] = 0;
            z.b[1] = 0;
            z.b[2] = 0;
            z.b[3] = 0;
            z.b[4] = 0;
            z.b[5] = 0;
            z.b[6] = 0;
            z.b[7] = 0;
            v.x = 1.0f;
            v.y = 1.0f;
            v.z = 1.0f;
            SpriteEffectsManager_StartMagicDust(sda_m6a54, o->place, (V3 *)&v, c, &z);
        }
    }
    o->dustTimer = (float)o->dustTimer - dt;
}
