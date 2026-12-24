/* 801a3ce0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessBall_UpdateParticles */
//CPP
#include "match/ctx.h"

struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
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

typedef union { u32 u; f32 f; } UF;
struct V4 { f32 x, y, z, w; };
static inline f32 sq(f32 v) { return v * v; }
static inline f32 mag(const V4 *v) { return My_sqrtf(sq(v->x) + sq(v->y) + sq(v->z)); }
struct V3d { f32 x, y, z; V3d(double a, double b, double c) : x(a), y(b), z(c) {} };
typedef struct { f32 x, y, z; UF xc; } T;
typedef struct { T ent[16]; u32 x100[16]; u8 col[16][4]; u8 cnt[16]; } B;
typedef struct { B *x0; u16 h4; u16 h6; } E;
typedef struct { u8 x0; char p1[3]; int x4; int x8; char pc[4]; u8 x10; char p11[3]; f32 x14, x18, x1c, x20, x24, x28; } S;
typedef struct {
    char p0[4]; u8 x4; char p5[0x1c - 5]; f32 x1c; char p20[4]; f32 x24; char p28[4]; int x2c; char p30[0x10];
    S s[0x80]; E *tab[0x80]; int idx[0x80]; char p1a40[0x24]; f32 x1a64; char p1a68[8]; V4 pos; V4 x1a80; u32 x1a90; void *x1a94;
} O;
typedef struct { u8 r, g, b, a; } C4;
extern int sda_m6630;
extern "C" {
V4 *PriestessBall_GetPosition(O *);
int Rng_range(int *, int, int);
f32 Rng_float(int *);
void SpriteSheet_GetFrameRect(void *, int, u32 *);
int PriestessSprite_StepSize(S *);
u8 PriestessSprite_StepAlpha(S *);
u8 PriestessSprite_FadeAlpha(S *);
u8 PriestessSprite_StepAngle(S *);
}
extern "C" bool PriestessBall_UpdateParticles(O *o) {
    f32 fade;
    E *e; S *s;
    f32 len;
    f32 stp;
    int n;
    int cnt;
    int i;
    V4 st;
    V4 pos;
    V4 *p = PriestessBall_GetPosition(o);
    D3 d(p->x - o->pos.x, p->y - o->pos.y, p->z - o->pos.z);
    len = My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
    if (o->x4) {
        n = 0;
    } else {
        n = (int)(len / o->x1c);
    }
    cnt = n;
    p = PriestessBall_GetPosition(o);
    {
        f32 ex, ey, ez;
        ey = p->y - o->x1a80.y;
        ex = p->x - o->x1a80.x;
        ez = p->z - o->x1a80.z;
        My_sqrtf(ez * ez + (ex * ex + ey * ey));
    }
    u8 held = o->x4;
    if (n == 0 && !held) {
        cnt = 1;
    }
    stp = len / (f32)cnt;
    {
        V4 t;
        V4 *pt = &t;
        V4 dir;
        V4 *pv = &dir;
        f32 k;
        pv->x = d.x;
        pv->y = d.y;
        pv->z = d.z;
        pv->w = d.w; /* ORIGINAL READS UNSET VALUE: d.w is never set; the DOL stores the saved f27 to dir.w (fix for PC port) */
        k = 1.0f / mag(pv);
        pv->x = pv->x * k;
        pv->y = pv->y * k;
        pv->z = pv->z * k;
        pt->x = pv->x;
        pt->y = pv->y;
        pt->z = pv->z;
        pt->w = pv->w;
        {
            V3d u(pv->x, pv->y, pv->z);
            st.x = u.x * stp;
            st.y = u.y * stp;
            st.z = u.z * stp;
        }
    }
    pos = o->pos;
    for (i = 0; i < cnt; i++) {
        C4 col = { 0x2d, 0x19, 0x2d, 0x80 };
        int life = Rng_range(&sda_m6630, 2, 4);
        f32 inv = 1.0f / (f32)life;
        int sz = (o->x24 * (f32)Rng_range(&sda_m6630, 0x1e, 0x32));
        f32 vy = inv * -128.0f;
        UF pk;
        u8 b;
        f32 vz;
        f32 r;
        int tries;
        E *e;
        pk.u = sz << 16 | sz;
        vz = inv * (f32)(300 - sz);
        b = Rng_range(&sda_m6630, 0, 0xff);
        r = 3.0f * Rng_float(&sda_m6630);
        pos.x = pos.x + st.x;
        pos.y += st.y;
        pos.z += st.z;
        tries = 0;
        e = *(E **)((char *)o->tab + o->idx[o->x1a90] * (int)sizeof(E *));
        {
            T *t;
            while ((t = &e->x0->ent[e->h6])->xc.u != 0xffffffff) {
                if (10 <= ++tries) {
                    break;
                }
                if (++o->x1a90 >= 0x79) {
                    o->x1a90 = 0;
                }
                e = *(E **)((char *)o->tab + o->idx[o->x1a90] * (int)sizeof(E *));
            }
            if (t->xc.u == 0xffffffff) {
                o->x2c++;
            }
        }
        {
            T *t = &e->x0->ent[e->h6];
            t->x = pos.x;
            t->y = pos.y;
            t->z = pos.z;
        }
        e->x0->ent[e->h6].xc.f = pk.f;
        *(u8 *)((char *)e->x0->cnt + e->h6 * (int)sizeof(u8)) = b;
        {
            C4 *c = (C4 *)((char *)e->x0->col + e->h6 * (int)sizeof(C4));
            c->r = col.r;
            c->g = col.g;
            c->b = col.b;
            c->a = col.a;
        }
        {
            void *h = o->x1a94;
            int k = Rng_range(&sda_m6630, 0, 2);
            SpriteSheet_GetFrameRect(h, k, (u32 *)((char *)e->x0->x100 + e->h6 * (int)sizeof(u32)));
        }
        {
            S *s = (S *)((char *)o->s + o->x1a90 * (int)sizeof(S));
            s->x0 = 0;
            s->x10 = col.a;
            s->x14 = vy;
            s->x18 = 0.0f;
            s->x1c = vz;
            s->x20 = 0.0f;
            s->x24 = (b & 1) ? r : -r;
            s->x28 = 0.0f;
            s->x4 = life;
            s->x8 = life;
        }
        if (0x79 <= ++o->x1a90) {
            o->x1a90 = 0;
        }
        o->pos.x = pos.x;
        o->pos.y = pos.y;
        o->pos.z = pos.z;
        o->pos.w = pos.w;
    }
    {
        int left = o->x2c;
        u32 j;
        for (j = 0; j < 0x7f && left != 0; j++) {
            e = *(E **)((char *)o->tab + o->idx[j] * (int)sizeof(E *));
            if (e->x0->ent[e->h6].xc.u != 0xffffffff) {
                s = (S *)((char *)o->s + j * (int)sizeof(S));
                int dv;
                left--;
                dv = --s->x4;
                if (dv <= 0) {
                    e->x0->ent[e->h6].xc.u = 0xffffffff;
                    o->x2c--;
                } else {
                    int dd = PriestessSprite_StepSize(s);
                    UF *q = &e->x0->ent[e->h6].xc;
                    UF v;
                    u32 w = (s16)(dd + (q->u >> 16));
                    C4 *c;
                    v.u = w | w << 16;
                    q->f = v.f;
                    c = (C4 *)((char *)e->x0->col + e->h6 * (int)sizeof(C4));
                    if (s->x0) {
                        fade = o->x1a64;
                        f32 a = PriestessSprite_FadeAlpha(s);
                        c->a = (int)(a * fade);
                    } else {
                        fade = o->x1a64;
                        f32 a = PriestessSprite_StepAlpha(s);
                        int add = (int)(a * fade);
                        c->a += (u8)add;
                    }
                    {
                        u8 old = *(u8 *)((char *)e->x0->cnt + e->h6 * (int)sizeof(u8));
                        *(u8 *)((char *)e->x0->cnt + e->h6 * (int)sizeof(u8)) = PriestessSprite_StepAngle(s) + old;
                    }
                }
            }
        }
    }
    return o->x2c != 0;
}







