/* 800491e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800491e8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float m[4][4]; } M44;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[6]; u8 x62a; } T;
typedef struct { char p[0x188]; T *x188; M44 *x18c; char p190[0x614 - 0x190]; void *x614; } Q;
typedef struct { char p[0x13908]; int v; } GG;
extern M44 D_8034fec0;
extern GG D_8038f4f4;
extern void *sda_m7538;
extern u8 fn_80060904(void *, V4 *, V4 *, int *, float);
extern u8 fn_8005ffbc(void *, V4 *, V4 *, int, int *, float);
extern u8 fn_800863cc(void *, V4 *, V4 *, float);
extern u8 fn_80085a68(void *, V4 *, V4 *, int, float);
static inline M44 *getm(const Q *q) {
    u8 idx;
    if (q->x188 == 0) return &D_8034fec0;
    idx = q->x188->x62a;
    if (idx >= q->x188->x4) idx = q->x188->x624[0];
    return &q->x18c[idx];
}
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
int fn_800491e8(const Q *o, const Q *t, u8 flag) {
    V4 a;
    V4 d;
    int n;
    u8 r;
    float w;
    float w2;
    M44 *m = getm(o);
    M44 *m2;
    set4(&a, m->m[0][3], m->m[1][3], m->m[2][3], w);
    m2 = getm(t);
    set4(&d, m2->m[0][3] - a.x, m2->m[1][3] - a.y, m2->m[2][3] - a.z, w2);
    n = 1;
    if (d.x * d.x + d.y * d.y + d.z * d.z > 1.0f) {
        if (flag) r = fn_80060904(sda_m7538, &a, &d, &n, 0.1f);
        else r = fn_8005ffbc(sda_m7538, &a, &d, 2, &n, 0.1f);
    } else {
        if (flag) r = fn_800863cc(o->x614, &a, &d, 0.1f);
        else r = fn_80085a68(o->x614, &a, &d, 2, 0.1f);
    }
    D_8038f4f4.v += n;
    return r == 0;
}
