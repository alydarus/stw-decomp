/* 8021df04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8021df04__FP1OPC1Pf */
//CPP
#include "match/ctx.h"

// Blood or dust trail along the bone chains: each random value is added and scaled right after its call (call 0x8021e158, fmadds 0x8021e15c).
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 {
float x, y, z, w;
};
struct V3 {
float x, y, z;
V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct C4 {
u8 r, g, b, a;
};
struct C3 {
u8 r, g, b;
};
struct SB {
char p0[4];
int x4;
char p8[0x624 - 8];
u8 x624[0x24];
};
struct E {
char p0[0xc];
float xc;
char p10[0xc];
float x1c;
char p20[0xc];
float x2c;
char p30[0x10];
};
struct Q {
char p0[0x3c];
C3 x3c;
};
struct P {
char p0[0x14];
char x14[0xb4 - 0x14];
u32 xb4;
char pb8[0x188 - 0xb8];
SB *skeleton;
E *bone_matrices;
char p190[0x310 - 0x190];
Q *stats;    /* Character+0x310: health.stats (Health in include/include/w6_types.h) */
};
struct N8 {
u32 a, b;
};
struct Part {
N8 x0;
char p8[0x7c - 8];
};
struct O {
char p0[4];
float x4;
float x8;
float xc;
Part *x10;
};
struct BN {
int bone;
int name;
};
extern "C" {
extern int sda_m6630;
extern float sda_m7c80;
extern void *sda_m69c0;
extern void *sda_m6a54;
extern int *D_803399d4[];
extern BN D_803e03f4[];
extern char D_80359ce0[];
extern f32 D_804782E0[16];
float Rng_float(int *);
N8 *Table_get_word(void *, int);
void fn_8021dc70(Part *, V4 *, V3 *, C4 *, float, float);
u8 Effects_IsNearCamera(void *, const void *);
void SpriteEffectsManager_StartBloodgush_80195818(void *, const P *, int, V3 *, int, C3);
double __frsqrte(double);
}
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
            if (bits & 0x7fffff) cls = 1;
else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline u8 cur3(SB *s, int v) {
    u8 idx;
    s8 c;
    if (s == 0) return 0;
    c = v;
    idx = c;
    if (c < 0x23) idx = s->x624[c];
    if (idx >= s->x4) idx = s->x624[0];
    return idx;
}
static inline void set4(V4 *v, float x, float y, float z, float w) {
v->x = x;
v->y = y;
v->z = z;
v->w = w;
}
static inline void set3(V3 *v, float x, float y, float z) {
v->x = x;
v->y = y;
v->z = z;
}
static inline void sub3(V3 *r, const V3 *a, const V3 *b) {
r->x = a->x - b->x;
r->y = a->y - b->y;
r->z = a->z - b->z;
}
static inline float sq(float v) { return v * v; }
static inline float len2(V4 *v) { return sq(v->z) + (sq(v->x) + sq(v->y)); }
static inline void scl(V4 *d, float k) { d->x *= k; d->y *= k; d->z *= k; }
static inline V4 *norm(V4 *d) { scl(d, 1.0f / My_sqrtf(len2(d))); return d; }
static inline C3 col(const P *p) { return p->stats->x3c; }
static inline void hit(const P *p, int id, V4 *v, V3 *e, float k, int n) {
    C3 c = col(p);
    set3((V3 *)v, e->x * k, e->y * k, e->z * k);
    if (Effects_IsNearCamera(sda_m69c0, p->x14)) SpriteEffectsManager_StartBloodgush_80195818(sda_m6a54, p, id, (V3 *)v, n, c);
}
static inline E *bone(const P *p, int i) { return &p->bone_matrices[i]; }
static inline void stepTo(V3 *d, const V3 *a, const V3 *b, float k, float &x, float &y, float &z) { sub3(d, a, b); z = d->z * k; y = d->y * k; x = d->x * k; }
static inline int slotAt(u32 i) { return D_803e03f4[i].bone; }
static inline const V3 *at(V3 *v, const E *e) { set3(v, e->xc, e->x1c, e->x2c); return v; }
static inline const V3 *at4(V4 *v, const E *e, float w) { set4(v, e->xc, e->x1c, e->x2c, w); return (V3 *)v; }
extern "C" void fn_8021df04(O *o, const P *p, float t) {
    u8 gm;
    int *lst;
    SB *lsb;
    int cnt;
    u8 rm;
    int j;
    int id;
    int n;
    int k;
    int i;
    float sx;
    float sy;
    float sz;
    float cx;
    float cy;
    float cz;
    float dx;
    float dy;
    float xlo;
    float ylo;
    float w, w2, w3;   /* ORIGINAL READS UNSET VALUE: never written, copied to pos.w / d[3] / pos2.w (DOL lfs 0x8021e0b8, 0x8021e270, 0x8021e554; fix for PC port) */
    float yhi;
    float xhi;
    E *mt;
    E *e0;
    u32 fl;
    V4 pos;
    V4 vel;
    V4 pos2;
    V4 vel2;
    V4 d0;
    V4 bp;
    V4 v2;
    float d[4];
    o->x8 = 0.0f;
    fl = (p->xb4 & 8) >> 3;
    mt = p->bone_matrices;
    o->x4 = 0.0666666030883789f;
    e0 = &mt[(s8)cur3(p->skeleton, 4)];
    xlo = -1.5f * t;
    ylo = 2.0f * t;
    yhi = 3.0f * t;
    xhi = 1.5f * t;
    dx = xhi - xlo;
    dy = yhi - ylo;
    rm = fl ? 0 : 0xff;
    gm = fl ? 0xff : 0;
    cx = e0->xc;
    cy = e0->x1c;
    cz = e0->x2c;
    for (i = 0, cnt = 0; (lst = D_803399d4[i]) != 0; i++) {
        for (j = 0; lst[j + 1] != -1; j++) {
            E *a;
            n = 3;
            a = bone(p, lst[j]);
            stepTo((V3 *)&d0, at((V3 *)&bp, bone(p, id = lst[j + 1])), at4(&pos, a, w), 1.0f / sda_m7c80, sx, sy, sz);
            if (j != 0) {
                pos.x += sx;
                n = 2;
                pos.y += sy;
                pos.z += sz;
            }
            for (k = 0; k < n; k++) {
                float sc;
                u8 v;
                sc = (2.0f - 0.5f) * Rng_float(&sda_m6630) + 0.5f;
                set3((V3 *)&vel, dx * Rng_float(&sda_m6630) + xlo, dy * Rng_float(&sda_m6630) + ylo, dx * Rng_float(&sda_m6630) + xlo);
                v = (int)((80.0f - 48.0f) * Rng_float(&sda_m6630) + 48.0f);
                C4 col = {0, 0, 0, 0x80};
                col.r = v & rm;
                col.g = v & gm;
                fn_8021dc70(&o->x10[cnt], &pos, (V3 *)&vel, &col, sc, (3.1415927f + 3.1415927f) * Rng_float(&sda_m6630) + -3.1415927f);
                if ((j & 1) && k == n - 1) {
                    u8 same = 0;
                    if (pos.x == cx && pos.y == cy && pos.z == cz) same = 1;
                    if (!same) {
                        set4((V4 *)d, pos.x - cx, pos.y - cy, pos.z - cz, w2);
                        norm((V4 *)d);
                        V3 vv(((V4 *)d)->x, ((V4 *)d)->y, ((V4 *)d)->z);
                        vv.x *= (3.0f + Rng_float(&sda_m6630));
                        vv.y *= (2.0f * Rng_float(&sda_m6630) + 6.0f);
                        vv.z *= (3.0f + Rng_float(&sda_m6630));
                        hit(p, id, &v2, &vv, t, 8);
                    }
                }
                pos.x += sx;
                pos.y += sy;
                pos.z += sz;
                cnt++;
            }
        }
    }
    {
        C4 col2 = {0x80, 0x80, 0x80, 0x80};
        lsb = p->skeleton;
        for (int i = 0; i < 12; i++) {
            float sc2;
            E *e;
            o->x10[cnt].x0 = *Table_get_word(D_80359ce0 + 0x18, D_803e03f4[i].name);
            e = &p->bone_matrices[(s8)cur3(lsb, slotAt(i))];
            set4(&pos2, e->xc, e->x1c, e->x2c, w3);
            sc2 = (1.2f - 1.0f) * Rng_float(&sda_m6630) + 1.0f;
            set3((V3 *)&vel2, dx * Rng_float(&sda_m6630) + xlo, dy * Rng_float(&sda_m6630) + ylo, dx * Rng_float(&sda_m6630) + xlo);
            if (i == 0) vel2.y *= 1.4f;
            fn_8021dc70(&o->x10[cnt], &pos2, (V3 *)&vel2, &col2, sc2, (3.1415927f + 3.1415927f) * Rng_float(&sda_m6630) + -3.1415927f);
            cnt++;
        }
    }
    {
        float s3 = (1.2f - 1.0f) * Rng_float(&sda_m6630) + 1.0f;
        o->x8 = s3;
        o->xc = s3;
    }
}
