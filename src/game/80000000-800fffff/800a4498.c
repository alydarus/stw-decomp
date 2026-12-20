/* 800a4498 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a4498 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc]; float xc; char p10[0xc]; float x1c; char p20[0xc]; float x2c; char p30[0x10]; } M;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624; char p625[0x62d - 0x625]; u8 x62d; } Q;
typedef struct { char p[8]; float x8; } B;
typedef struct { char p[0xbc]; B *xbc; char pc0[0x188 - 0xc0]; Q *x188; M *x18c; } E;
typedef struct { char p[4]; E *x4; char p8[0x18 - 8]; unsigned x18; char p1c[0x28 - 0x1c]; float x28; char x2c; char x2d[3]; } O;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern const float sda2_m6b80;
extern M D_8038b718;
extern char D_803c76ec[];
extern float fn_80206100(R *);
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
extern void fn_801b8a50(void *, V4 *, E *, V3 *, u8, char *);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline M *getm(E *e) {
    int idx;
    if (e->x188 == 0) return &D_8038b718;
    idx = e->x188->x62d;
    if (idx >= e->x188->x4) idx = e->x188->x624;
    return &e->x18c[(u8)idx];
}
static inline V4 *pos(V4 *q, M *m, float w) {
    set4(q, m->xc, m->x1c, m->x2c, w);
    return q;
}
static inline u8 moving(E *e) {
    u8 r = 0;
    if (e->xbc && e->xbc->x8 != sda2_m6b80) r = 1;
    return r;
}
void fn_800a4498(O *o) {
    float k;
    float base;
    float w;
    float ang;
    float s, c;
    V3 v;
    V4 q;
    base = 4.0f;
    ang = o->x28;
    if (o->x18 != 0) base += fn_80206100(&sda_m6630) - 0.5f;
    k = sda2_m6b80;
    v.x = k;
    v.y = base;
    v.z = 20.0f;
    s = (float)fn_802d17a8(ang);
    c = (float)fn_802d1d10(ang);
    v.x = v.x * s + v.z * c;
    v.z = k * -c + v.z * s;
    {
        M *m = getm(o->x4);
        set4(&q, m->xc, m->x1c, m->x2c, w);
    }
    fn_801b8a50(D_803c76ec, &q, o->x4, &v, moving(o->x4), o->x2d);
    o->x18++;
}
