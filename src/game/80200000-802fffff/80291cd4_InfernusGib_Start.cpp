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
#define SHARED_OWN_V4
#include "match/gib.h"
#include "match/playing_clip.h"
typedef struct {
u8 r, g, b;
} C3;
typedef GibColour C4;
typedef GibModel N8;
typedef struct {
int id;
int name;
} T;
extern T D_804578ec[];
extern char D_80359ce0[];
extern void *sda_m6a54;
extern char *sda_m69c0;
extern int sda_m6630;
extern const int sda2_m2900[1] = { 5 };
extern C3 sda2_m28f8;
extern C4 sda2_m28f4;
extern C4 sda2_m28f0;
extern "C" float Rng_float(int *);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void SpriteEffectsManager_StartDustInfernusGib(void *, V4 *);
extern "C" u8 Effects_IsNearCamera(void *, const V4 *);
extern "C" void SpriteEffectsManager_StartBloodgushGib(void *, const Character *, int, V4 *, short, C3);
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
static inline void setxc(BodyGibPiece *e, C4 c) {
cp(&e->colour, &c);
}
static inline void hit(const Character *q, int idx, V4 *d, C3 c) { if (Effects_IsNearCamera(sda_m69c0, &q->pos)) SpriteEffectsManager_StartBloodgushGib(sda_m6a54, q, idx, d, 8, c); }
static inline float Rand(float hi) { return Rng_float(&sda_m6630) * hi; }
#define rr(lo, hi) (((hi) - (lo)) * rf() + (lo))
static inline u8 boneq(const Character *q, int v) { u8 idx; s8 c; if (q->anim.skeleton == 0) return 0; c = v; idx = c; if (c < 0x23) idx = q->anim.skeleton->bone_map[c]; if (idx >= q->anim.skeleton->bone_count) idx = q->anim.skeleton->bone_map[0]; return idx; }
static inline M44 *boneMtx(const Character *q, int v) { M44 *m = q->anim.bone_matrices; return &m[(s8)boneq(q, v)]; }
static inline BodyGibPiece *ent(BodyGib *o, int i) { return &o->pieces[i]; }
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
extern "C" void InfernusGib_Start(BodyGib *o, const Character *q, int idx, float a) {
    float w;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    float step;
    int cnt;
    V4 v;
    M44 m;
    float ang;
    int k;
    m = q->anim.bone_matrices[idx];
    v.x = m.m[0][3];
    v.y = m.m[1][3];
    v.z = m.m[2][3];
    v.w = w;
    SpriteEffectsManager_StartDustInfernusGib(sda_m6a54, &v);
    ang = 0.0f;
    cnt = 0;
    for (int r = 0; r < 1; r++) {
        step = 6.2831855f / (float)(sda2_m2900[r] + 1);
        for (int i = 0; i < sda2_m2900[r]; i++) {
            set4(&o->pieces[cnt].pos, &v);
            { BodyGibPiece *p = ent(o, cnt); p->scale = rr(1.5f, 2.5f); }
            V4 d(0.0f, rr(1.5f, 2.5f), 0.0f);
            d.RotX(0.7853982f);
            d.RotY(ang);
            ang = wrap(ang + step);
            d = d * a;
            o->pieces[cnt].velocity = d;
            o->pieces[cnt].drag = 0.99f;
            { BodyGibPiece *p = ent(o, cnt); p->life = rr(2.0f, 3.0f); }
            rf();
            C3 c1 = sda2_m28f8;
            C4 c2 = sda2_m28f4;
            c2.r = c1.r;
            c2.g = c1.g;
            c2.b = c1.b;
            setxc(ent(o, cnt), c2);
            cp(&ent(o, cnt)->start_colour, &c2);
            { BodyGibPiece *p = ent(o, cnt); p->angle = 2.0f * Rand(3.1415927f); }
            { BodyGibPiece *p = ent(o, cnt); p->spin = 6.2831855f * rr(-1.0f, 1.0f); }
            o->pieces[cnt].landed = 0;
            cnt++;
            { V4 e(d.x, d.y, d.z); hit(q, idx, &e, c1); }
        }
    }
    for (int n = 0; n < 8; n++) {
        T *e = &D_804578ec[n];
        M44 *mm = boneMtx(q, e->id);
        V4 pos(mm->m[0][3], mm->m[1][3], mm->m[2][3]);
        o->pieces[cnt].pos = pos;
        {
            const N8 *s = Table_get_word(D_80359ce0 + 0x18, e->name);
            BodyGibPiece *d = &o->pieces[cnt];
            d->model.a = s->a;
            d->model.b = s->b;
        }
        o->pieces[cnt].pos = pos;
        { BodyGibPiece *p = ent(o, cnt); p->scale = rr(1.5f, 1.7f); }
        { BodyGibPiece *p = ent(o, cnt); float t = rr(-0.31415927f, 0.31415927f); t = 6.2831855f * t; p->spin = t; }
        { BodyGibPiece *p = ent(o, cnt); p->angle = 3.1415927f * Rand(2.0f); }
        V4 d(0.0f, rr(1.5f, 2.5f), 0.0f);
        d.RotX(0.7853982f);
        d.RotY(wrap(ang));
        ang += 0.69813174f;
        o->pieces[cnt].velocity = d * a;
        o->pieces[cnt].drag = 0.99f;
        o->pieces[cnt].life = rr(1.0f, 1.0f);
        C4 kv = sda2_m28f0;
        cp(&o->pieces[cnt].start_colour, &kv);
        setxc(&o->pieces[cnt], kv);
        o->pieces[cnt].landed = 0;
        cnt++;
    }
}
