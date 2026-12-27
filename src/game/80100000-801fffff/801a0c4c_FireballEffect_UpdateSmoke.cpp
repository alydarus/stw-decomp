/* 801a0c4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballEffect_UpdateSmoke; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The material names of this effect are app_fire with 32 sprites and app_smoke with 64 (table 0x80300978, read by 0x8019f480).
   settings and bone_matrices: 0x801a00f8. angle: 0x80220e98 turns the sprite by it. strength is the result of 0x80199c64 on +0x344. */
//CPP
#include "match/ctx.h"

struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}

struct V4 { f32 x, y, z, w; };
static inline f32 sq(f32 v) { return v * v; }
static inline f32 mag(const V4 *v) { return My_sqrtf(sq(v->x) + sq(v->y) + sq(v->z)); }
struct V3d { f32 x, y, z; V3d(double a, double b, double c) : x(a), y(b), z(c) {} };
static inline int rnd(f32 x) { return x >= 0.0f ? (int)(0.5f + x) : (int)(x - 0.5f); }
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
typedef struct { f32 m[4][4]; } Mtx;
typedef struct { f32 x, y, z; u32 xc; } T;
typedef struct { T ent[16]; u32 uv[16]; u8 col[16][4]; u8 angle[16]; } B;
typedef struct { B *x0; u16 h4; u16 h6; } E;
typedef struct { s8 life; s8 max; char p2[2]; E *e; } SL;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { u8 x0; u8 x1; char p2[2]; u16 x4; u16 x6; char p8[4]; f32 xc; } TB;
typedef struct { char p[0x18c]; Mtx *bone_matrices; } H;
typedef struct {
    u8 x0; char p1[3]; char *x4; int x8; char pc[4]; V4 *settings; H *character; int bone; char p1c[4]; u32 smokes; char p24[0x124 - 0x24];
    SL sl[0x40]; char p324[0x344 - 0x324]; f32 strength; char p348[0x360 - 0x348]; f32 px, py, pz; u32 next_smoke;
} O;
typedef struct { char p[0x124]; SL s; } OS;
extern TB D_80300988[];
extern int sda_m6630;
extern const C4 sda2_m51c8 = { 0, 0, 0, 64 };
extern "C" {
int Rng_range(int *, int, int);
f32 Rng_float(int *);
void PageTable_AddUse(char *, E *);
void PageTable_RemoveUse(char *, E *);
}
extern "C" bool FireballEffect_UpdateSmoke(O *o) {
    f32 fade;
    f32 dy;
    f32 dx;
    f32 len;
    f32 dz;
    f32 w;   /* ORIGINAL READS UNSET VALUE: w is never written; stored to dir.w / t.w below (DOL stores a never-set FPR; fix for PC port) */
    f32 stp;
    f32 sx;
    f32 sy;
    f32 a1;
    f32 sz;
    f32 px;
    f32 py;
    f32 pz;
    f32 k;
    f32 a2;
    f32 base;
    f32 span;

    V4 v;
    V4 *pv;
    TB *tb;
    int n;
    if (o->settings) {
        V4 *s = o->settings;
        pv = &v;
        pv->x = s->x;
        pv->y = s->y;
        pv->z = s->z;
        pv->w = s->w;
    } else {
        pv = &v;
        Mtx *m = &o->character->bone_matrices[o->bone];
        set3(pv, m->m[0][3], m->m[1][3], m->m[2][3]);
    }
    D3 v4d0(pv->x - o->px, pv->y - o->py, pv->z - o->pz);
    dy = v4d0.y;
    dx = v4d0.x;
    dz = v4d0.z;
    len = My_sqrtf(dx * dx + dy * dy + dz * dz);
    tb = &D_80300988[o->x8];
    {
        u32 t;
        if (o->x0) {
            t = 0;
        } else {
            t = (int)(len / tb->xc);
        }
        n = t;
        if (t > 0x40) {
            n = 0x40;
        }
    }
    if (n != 0) {
        u8 b = Rng_range(&sda_m6630, 0, 0xff);
        u8 g = Rng_range(&sda_m6630, 0x19, 0x41);
        stp = len / (f32)n;
        u8 life;
        u32 pk;
        {
            V4 t;
            V4 dir;
            V4 *pt = &t;
            V4 *pd = &dir;
            pd->x = dx;
            pd->y = dy;
            pd->z = dz;
            pd->w = w;
            k = 1.0f / mag(pd);
            pd->x = pd->x * k;
            pd->y = pd->y * k;
            pd->z *= k;
            pt->x = pd->x;
            pt->y = pd->y;
            pt->z = pd->z;
            pt->w = pd->w;
            {
                V3d u(pd->x, pd->y, pd->z);
                sx = u.x * stp;
                sy = u.y * stp;
                sz = u.z * stp;
            }
        }
        u32 ring;
        a1 = 0.25f * (f32)tb->x1;
        a2 = 0.25f * (f32)tb->x4;
        Rng_float(&sda_m6630);
        {
            C4 col = sda2_m51c8;
            px = o->px;
            py = o->py;
            pz = o->pz;
            col.r = g;
            col.g = g;
            col.b = g;
            ring = o->next_smoke;
            life = tb->x1 + rnd(2.0f * a1 * Rng_float(&sda_m6630) + -a1);
            {
                u32 c = tb->x4 + rnd(2.0f * a2 * Rng_float(&sda_m6630) + -a2);
                c |= c << 16;
                pk = c;
            }
            int i;
            for (i = 0; i < n; i ++) {
                OS *s;
                E *e;
                T *t;
                bool used;
                px = px + sx;
                py += sy;
                pz += sz;
                s = (OS *)((char *)o + ring * 8);
                s->s.max = life;
                s->s.life = life;
                e = s->s.e;
                t = &e->x0->ent[e->h6];
                used = t->xc != 0xffffffff;
                t->x = px;
                t->y = py;
                t->z = pz;
                t->xc = pk;
                *(u8 *)((char *)e->x0->angle + e->h6 * (int)sizeof(u8)) = b;
                {
                    C4 *c = (C4 *)((char *)e->x0->col + e->h6 * (int)sizeof(C4));
                    *c = col;
                }
                if (!used) {
                    o->smokes++;
                    PageTable_AddUse(o->x4 + 0xc, s->s.e);
                }
                if (++ring >= 0x40) {
                    ring = 0;
                }
            }
        }
        o->px = px;
        o->py = py;
        o->pz = pz;
        o->next_smoke = ring;
    }
    {
        base = (f32)tb->x4;
        span = (f32)tb->x6;
        fade = o->strength;
        u32 cnt = o->smokes;
        u32 j;
        for (j = 0; j < 0x40 && cnt != 0; j ++) {
            E *e;
            OS *s;
            s = (OS *)((char *)o + j * 8);
            e = s->s.e;
            if (e->x0->ent[e->h6].xc != 0xffffffff) {
                cnt--;
                bool used;
                if (--s->s.life <= 0) {
                    e->x0->ent[e->h6].xc = 0xffffffff;
                    used = false;
                } else {
                    int c = rnd(span * (1.0f - (f32)s->s.life / (f32)s->s.max) + base);
                    s8 mx;
                    int q;
                    e->x0->ent[e->h6].xc = c | c << 16;
                    mx = s->s.max;
                    q = mx - (mx >> 2);
                    if (s->s.life > q) {
                        ((C4 *)((char *)e->x0->col + e->h6 * (int)sizeof(C4)))->a = rnd(fade * ((20.0f / (f32)(mx >> 2)) * (f32)(mx - s->s.life)));
                    } else {
                        ((C4 *)((char *)e->x0->col + e->h6 * (int)sizeof(C4)))->a = rnd(fade * ((f32)s->s.life * (20.0f / (f32)q)));
                    }
                    used = true;
                }
                {
                    if (!used) {
                        o->smokes--;
                        PageTable_RemoveUse(o->x4 + 0xc, s->s.e);
                    }
                }
            }
        }
    }
    return o->smokes != 0;
}
