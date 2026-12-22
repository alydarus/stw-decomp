/* 80034f30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80034f30 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 { f32 x, y, z, w; };
struct T { char p[0x14]; f32 x, y, z; };
struct A { virtual void v00(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v94(); };
struct D : A {
    char p4[0x1c];
    T *x20;
    char p24[0x54 - 0x24];
    f32 x54, x58, x5c;
    char p60[0x74 - 0x60];
    f32 x74, x78, x7c;
    char p80[0x94 - 0x80];
    u8 x94;
};
extern "C" void FUN_800350b8(D *, const V4 *, short);
static inline void set3(V4 *v, f32 a, f32 b, f32 c) { v->x = a; v->y = b; v->z = c; }
static inline f32 mag2(const V4 *v) {
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    return xx + yy + zz;
}
static inline u8 near2(u8 in, const V4 *p, const T *t, const D *o) {
    if (in) {
        f32 dx = p->x - t->x;
        f32 dz = p->z - t->z;
        if (dx * dx + dz * dz < o->x54) return 1;
    }
    return 0;
}
extern "C" u8 fn_80034f30(D *o, const V4 *p, short s) {
    if (!o->x94) {
        V4 d;
        V4 *pd = &d;
        T *t = o->x20;
        set3(pd, t->x - p->x, t->y - p->y, t->z - p->z);
        if (mag2(pd) > o->x58) {
            o->x94 = 1;
            FUN_800350b8(o, p, s);
        }
    } else {
        T *t = o->x20;
        u8 in = 0;
        u8 ok;
        f32 k = 3.0f;
        if (p->y <= t->y + k && t->y - k <= p->y) in = 1;
        ok = near2(in, p, t, o);
        if (ok) {
            o->v94();
        } else {
            V4 e;
            V4 *pe = &e;
            set3(pe, o->x74 - p->x, o->x78 - p->y, o->x7c - p->z);
            if (mag2(pe) > o->x5c) FUN_800350b8(o, p, s);
        }
    }
    return o->x94;
}
