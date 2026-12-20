/* 80048858 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80048858 */
//CPP
#include "match/ctx.h"

/* Tests n points against the model's hit spheres (bone matrix translation, radius x668 plus r); stores the bone id of
   the first sphere hit in *out and returns 1. */
typedef signed char s8; typedef unsigned char u8; typedef unsigned int u32;
struct M44 { float m[4][4]; };
struct V4 { float x, y, z, w; void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
static inline float lenSq(float x, float y, float z) { return x * x + y * y + z * z; }
struct T {
    char p0[4]; int x4; char p8[0x624 - 8]; u8 x624[0x24]; int x648[8]; float x668[4]; s8 x678;
    int x648At(s8 i) const { return x648[i]; }
    float x668At(s8 i) const { return x668[i]; }
};
extern "C" M44 D_8034fec0;
struct Q {
    char p0[0x188]; T *x188; M44 *x18c;
    M44 *bone(s8 id) {
        u8 idx;
        if (x188 == 0) return &D_8034fec0;
        idx = id;
        if (id < 0x23) idx = x188->x624[id];
        if (idx >= x188->x4) idx = x188->x624[0];
        return &x18c[idx];
    }
};
extern "C" int fn_80048858(Q *o, V4 *pts, u32 n, int *out, u8 flag, float r) {
    float rr[4];
    V4 pos[4];
    float k = 1.0f;
    if (flag) k = 2.2f;
    for (u8 i = 0; i < o->x188->x678; i++) {
        M44 *m = o->bone(o->x188->x648At(i));
        pos[i].set(m->m[0][3], m->m[1][3], m->m[2][3], r);
        rr[i] = k * o->x188->x668At(i) + r;
        rr[i] *= rr[i];
    }
    for (u32 j = 0; j < n; j++) {
        s8 count = o->x188->x678;
        for (int c = 0; c < count; c++) {
            if (lenSq(pos[c].x - pts[j].x, pos[c].y - pts[j].y, pos[c].z - pts[j].z) < rr[c]) {
                *out = o->x188->x648At(c);
                return 1;
            }
        }
    }
    return 0;
}
