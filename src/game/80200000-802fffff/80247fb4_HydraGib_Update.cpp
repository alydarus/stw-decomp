/* 80247fb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraGib_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* One item of the list the debug text of 801ab1ec calls m_hydra_gibs. E is a piece; 802474bc fills it and 80247fb4
   moves it: life runs down to 0, pos and velocity move until landed is set, angle turns by spin, matrix is built from
   scale, angle and pos. start_colour is the colour before the fade. model: what 80062af0 returns. */
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct M44 { float m[4][4]; };
struct C4 { u8 r, g, b, a; };
struct N8 { u32 a, b; };
struct E { N8 model; char p8[4]; C4 colour; char p10[4]; M44 matrix; u8 landed; C4 start_colour; char p59[3]; float life, scale, spin, angle, drag; V4 pos; V4 velocity; };
struct O { char p0[8]; E *pieces; };
struct HT { V4 p; int x10; };
struct MI {
    M44 m;
    MI() {
        m.m[0][0] = 1.0f; m.m[0][1] = 0.0f; m.m[0][2] = 0.0f; m.m[0][3] = 0.0f;
        m.m[1][0] = 0.0f; m.m[1][1] = 1.0f; m.m[1][2] = 0.0f; m.m[1][3] = 0.0f;
        m.m[2][0] = 0.0f; m.m[2][1] = 0.0f; m.m[2][2] = 1.0f; m.m[2][3] = 0.0f;
        m.m[3][0] = 0.0f; m.m[3][1] = 0.0f; m.m[3][2] = 0.0f; m.m[3][3] = 1.0f;
    }
};
extern "C" char *sda_m7538;
extern "C" char *sda_m69c0;
extern "C" float sda_m7528;
extern "C" char *Grid_GetHeightAndNormal(char *, V4 *, V4 *, float *);
extern "C" u8 HullSet_Sweep(char *, V4 *, V4 *, HT *, int, float);
extern "C" void BloodPools_Add(char *, void *, void *, C4 *);
extern "C" double cos(double);
extern "C" double sin(double);
static inline int rnd(float n) { return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f); }
static inline float gk(void) { return 6.2831855f; }
static inline float wrap(float a) {
    int n = rnd(a / 6.2831855f);
    { float k = gk(); return a - k * n; }
}
static inline void setc(C4 *d, u32 v) { C4 *c = (C4 *)&v; d->r = c->r; d->g = c->g; d->b = c->b; d->a = c->a; }
static inline void setxc(E *e, C4 c) { e->colour.r = c.r; e->colour.g = c.g; e->colour.b = c.b; e->colour.a = c.a; }
static inline void rotxcs(float *a, float *b, float c, float s) {
    int k;
    for (k = 0; k < 4; k++) {
        float t = a[k];
        a[k] = t * c - s * b[k];
        b[k] = t * s + c * b[k];
    }
}
static inline void rotx(float *a, float *b, float ang) {
    float c = cos(ang);
    float s = sin(ang);
    int k;
    for (k = 0; k < 4; k++) {
        float t = a[k];
        a[k] = t * c - s * b[k];
        b[k] = t * s + c * b[k];
    }
}
static inline void roty(float *a, float *b, float ang) {
    float c = cos(ang);
    float s = sin(ang);
    int k;
    for (k = 0; k < 4; k++) {
        float t = a[k];
        a[k] = t * c + s * b[k];
        b[k] = c * b[k] - t * s;
    }
}
static inline void scl(float *a, float *b, float *c, float s) { int k; for (k = 0; k < 4; k++) { a[k] *= s; b[k] *= s; c[k] *= s; } }
static inline void cp4(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
struct HT2 { V4 p; void *x10; char p14[0xc]; };
extern "C" bool HydraGib_Update(O *o, int unused, float dt) {
    M44 m;
    float *row1;
    float *row2;
    HT2 out;
    V4 pos;
    V4 tmp;
    V4 hit;
    V4 d;
    float h;
    C4 col;
    u32 cw2;
    u32 cw;
    int alive = 0;
    int budget = 0x10;
    int i;
    for (i = 0; i < 0x19; i++) {
        E *e = &o->pieces[i];
        if (e->life > 0.0f) {
            float life;
            e->life -= dt;
            life = e->life;
            if (life > 0.0f) {
                const E *p = &o->pieces[i];
                alive++;
                if (i < 15) {
                    if (budget != 0 && p->velocity.y < 0.0f && p->landed == 0) {
                        char *r;
                        pos.x = p->pos.x;
                        pos.y = p->pos.y;
                        pos.z = p->pos.z;
                        pos.w = p->pos.w;
                        r = Grid_GetHeightAndNormal(sda_m7538, &pos, &tmp, &h);
                        if (pos.y < h) {
                            hit.x = pos.x;
                            hit.y = h + 0.1f;
                            hit.z = pos.z;
                            col = o->pieces[i].start_colour;
                            BloodPools_Add(sda_m69c0 + 0x198, &hit, &tmp, &col);
                            o->pieces[i].landed = 1;
                        } else {
                            cp4(&pos, &o->pieces[i].pos);
                            { float vz = p->velocity.z * dt, vy = p->velocity.y * dt, vx = p->velocity.x * dt; d.x = vx; d.y = vy; d.z = vz; }
                            if (HullSet_Sweep(r, &pos, &d, (HT *)&out, 0, 0.0f)) {
                                cw2 = *(u32 *)&o->pieces[i].start_colour;
                                BloodPools_Add(sda_m69c0 + 0x198, &out, (void *)out.x10, (C4 *)&cw2);
                                o->pieces[i].landed = 1;
                            }
                        }
                    }
                    budget--;
                }
                {
                    E *q = &o->pieces[i];
                    if (q->landed != 0) {
                        pos.x = q->pos.x;
                        pos.y = q->pos.y;
                        pos.z = q->pos.z;
                        pos.w = q->pos.w;
                    } else {
                        {
                            float dx = q->velocity.x * dt;
                            float dz = q->velocity.z * dt;
                            float dy = q->velocity.y * dt;
                            q->pos.x += dx;
                            q->pos.y += dy;
                            q->pos.z += dz;
                        }
                        q->velocity.x *= q->drag;
                        q->velocity.z *= q->drag;
                        q->velocity.y -= 9.82f * sda_m7528;
                        pos.x = q->pos.x;
                        pos.y = q->pos.y;
                        pos.z = q->pos.z;
                        pos.w = q->pos.w;
                        o->pieces[i].angle += dt * o->pieces[i].spin;
                        o->pieces[i].spin *= 0.99f;
                    }
                }
                {
                    float s;
                    float c, sn;
                    float a;
                    int k;
                    float *row0;
                    m = ((const MI &)IdentityMatrix()).m;
                    row0 = m.m[0];
                    row1 = m.m[1];
                    row2 = m.m[2];
                    scl(row0, row1, row2, o->pieces[i].scale);
                    a = wrap(o->pieces[i].angle); c = cos(a); sn = sin(a);
                    rotxcs(row1, row2, c, sn);
                    roty(m.m[0], row2, wrap(o->pieces[i].angle));
                    rotx(m.m[0], row1, wrap(o->pieces[i].angle));
                    if (life < 0.2f) {
                        C4 *cc = (C4 *)&cw;
                        cw = *(u32 *)&o->pieces[i].start_colour;
                        cc->a = rnd((float)cc->a * (life / 0.2f));
                        setxc(&o->pieces[i], *cc);
                    }
                    m.m[0][3] = pos.x;
                    m.m[1][3] = pos.y;
                    m.m[2][3] = pos.z;
                    o->pieces[i].matrix = m;
                }
            }
        }
    }
    return alive != 0;
}
