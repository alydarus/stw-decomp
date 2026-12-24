/* 80291cd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func InfernusGib_Start */
//CPP
#include "match/ctx.h"



/* Fills the effect's particles: the rings, then eight single pieces on named bones. Twin of 8028f9c8.
   Same shape as matched 802474bc, whose five rings have counts at 8030bd3c and radii at 8030bd28. Here there is one ring:
   count 5 at 0x8047fa00, with its radius 4.0f right behind it, which is not read. The loop over the one ring shows in the
   DOL: the constants of the inner loop are numbered before those of the angle step.
   hit, setxc (colour by value) and Rand(hi) as in 802474bc. rr is a macro: as an inline function it gives 477 words instead of 475.
   In the second loop the turn t is set in two steps. Only the match supports that: written in one line, 6 words differ.
   ORIGINAL READS UNSET VALUE: d.w is never written but is copied to x80.w (fix for the PC port). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct V4 {
float x, y, z, w;
V4() {}
V4(float a, float b, float c) { x = a; y = b; z = c; }
V4(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
V4 operator*(float k) const { return V4(x * k, y * k, z * k); }
V4 &RotX(float a);
V4 &RotY(float a);
V4 &operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
} V4;
typedef struct {
float m[16];
} M44;
typedef struct {
u8 r, g, b;
} C3;
typedef struct {
u8 r, g, b, a;
} C4;
typedef struct {
u32 a, b;
} N8;
typedef struct {
N8 x0;
char p8[4];
C4 xc;
char p10[0x54 - 0x10];
u8 x54;
C4 x55;
char p59[3];
float x5c, x60, x64, x68, x6c;
V4 x70;
V4 x80;
} E;
typedef struct {
char p0[8];
E *x8;
} O;
typedef struct {
char p0[4];
int x4;
char p8[0x624 - 8];
u8 x624[0x24];
} X;
typedef struct {
char p0[0x14];
char x14[0x188 - 0x14];
X *x188;
M44 *x18c;
} Q;
typedef struct {
int id;
int name;
} T;
extern T D_804578ec[];
extern char D_80359ce0[];
extern void *sda_m6a54;
extern char *sda_m69c0;
extern int sda_m6630;
extern const int sda2_m2900[1];
extern C3 sda2_m28f8;
extern C4 sda2_m28f4;
extern C4 sda2_m28f0;
extern "C" float Rng_float(int *);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void SpriteEffectsManager_StartDustInfernusGib(void *, V4 *);
extern "C" u8 Effects_IsNearCamera(void *, const char *);
extern "C" void SpriteEffectsManager_StartBloodgushGib(void *, const Q *, int, V4 *, short, C3);
extern "C" const N8 *Table_get_word(char *, int);
static inline int rnd(float n) {
return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) {
return n - 6.2831855f * (float)rnd(n / 6.2831855f);
}
static inline void set4(V4 *d, V4 *s) {
d->x = s->x;
d->y = s->y;
d->z = s->z;
d->w = s->w;
}
static inline float rf(void) {
return Rng_float(&sda_m6630);
}
static inline void cp(C4 *d, C4 *s) {
d->r = s->r;
d->g = s->g;
d->b = s->b;
d->a = s->a;
}
static inline void setxc(E *e, C4 c) {
cp(&e->xc, &c);
}
static inline void hit(const Q *q, int idx, V4 *d, C3 c) { if (Effects_IsNearCamera(sda_m69c0, q->x14)) SpriteEffectsManager_StartBloodgushGib(sda_m6a54, q, idx, d, 8, c); }
static inline float Rand(float hi) { return Rng_float(&sda_m6630) * hi; }
#define rr(lo, hi) (((hi) - (lo)) * rf() + (lo))
static inline u8 boneq(const Q *q, int v) { u8 idx; s8 c; if (q->x188 == 0) return 0; c = v; idx = c; if (c < 0x23) idx = q->x188->x624[c]; if (idx >= q->x188->x4) idx = q->x188->x624[0]; return idx; }
static inline M44 *boneMtx(const Q *q, int v) { M44 *m = q->x18c; return &m[(s8)boneq(q, v)]; }
static inline E *ent(O *o, int i) { return &o->x8[i]; }
static inline float cosf_(float a) { return cos(a); }
static inline float sinf_(float a) { return sin(a); }
inline V4 &V4::RotX(float a) {
    float y0 = y;
    float c = cosf_(a);
    float s = sinf_(a);
    y = y * c - z * s;
    z = y0 * s + z * c;
    return *this;
}
inline V4 &V4::RotY(float a) {
    float x0 = x;
    float c = cosf_(a);
    float s = sinf_(a);
    x = x * c + z * s;
    z = x0 * -s + z * c;
    return *this;
}
extern "C" void InfernusGib_Start(O *o, const Q *q, int idx, float a) {
    float w;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    float step;
    int cnt;
    V4 v;
    M44 m;
    float ang;
    int k;
    m = q->x18c[idx];
    v.x = m.m[3];
    v.y = m.m[7];
    v.z = m.m[11];
    v.w = w;
    SpriteEffectsManager_StartDustInfernusGib(sda_m6a54, &v);
    ang = 0.0f;
    cnt = 0;
    for (int r = 0; r < 1; r++) {
        step = 6.2831855f / (float)(sda2_m2900[r] + 1);
        for (int i = 0; i < sda2_m2900[r]; i++) {
            set4(&o->x8[cnt].x70, &v);
            { E *p = ent(o, cnt); p->x60 = rr(1.5f, 2.5f); }
            V4 d(0.0f, rr(1.5f, 2.5f), 0.0f);
            d.RotX(0.7853982f);
            d.RotY(ang);
            ang = wrap(ang + step);
            d = d * a;
            o->x8[cnt].x80 = d;
            o->x8[cnt].x6c = 0.99f;
            { E *p = ent(o, cnt); p->x5c = rr(2.0f, 3.0f); }
            rf();
            C3 c1 = sda2_m28f8;
            C4 c2 = sda2_m28f4;
            c2.r = c1.r;
            c2.g = c1.g;
            c2.b = c1.b;
            setxc(ent(o, cnt), c2);
            cp(&ent(o, cnt)->x55, &c2);
            { E *p = ent(o, cnt); p->x68 = 2.0f * Rand(3.1415927f); }
            { E *p = ent(o, cnt); p->x64 = 6.2831855f * rr(-1.0f, 1.0f); }
            o->x8[cnt].x54 = 0;
            cnt++;
            { V4 e(d.x, d.y, d.z); hit(q, idx, &e, c1); }
        }
    }
    for (int n = 0; n < 8; n++) {
        T *e = &D_804578ec[n];
        M44 *mm = boneMtx(q, e->id);
        V4 pos(mm->m[3], mm->m[7], mm->m[11]);
        o->x8[cnt].x70 = pos;
        {
            const N8 *s = Table_get_word(D_80359ce0 + 0x18, e->name);
            E *d = &o->x8[cnt];
            d->x0.a = s->a;
            d->x0.b = s->b;
        }
        o->x8[cnt].x70 = pos;
        { E *p = ent(o, cnt); p->x60 = rr(1.5f, 1.7f); }
        { E *p = ent(o, cnt); float t = rr(-0.31415927f, 0.31415927f); t = 6.2831855f * t; p->x64 = t; }
        { E *p = ent(o, cnt); p->x68 = 3.1415927f * Rand(2.0f); }
        V4 d(0.0f, rr(1.5f, 2.5f), 0.0f);
        d.RotX(0.7853982f);
        d.RotY(wrap(ang));
        ang += 0.69813174f;
        o->x8[cnt].x80 = d * a;
        o->x8[cnt].x6c = 0.99f;
        o->x8[cnt].x5c = rr(1.0f, 1.0f);
        C4 kv = sda2_m28f0;
        cp(&o->x8[cnt].x55, &kv);
        setxc(&o->x8[cnt], kv);
        o->x8[cnt].x54 = 0;
        cnt++;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Q, AT(Q, x14, Shared_Character, pos) && AT(Q, x188, Shared_Character, anim.skeleton) && AT(Q, x18c, Shared_Character, anim.bone_matrices));
