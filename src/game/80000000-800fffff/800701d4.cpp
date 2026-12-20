/* 800701d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800701d4 */
//CPP
#include "match/ctx.h"

/* Reads a collision hull from the big data stream (little-endian words): plane count, model count, the box corners
   lo / hi, the planes in groups, five type starts and the model starts. Without planes the box is +-10000.
   - The byte swap with the four masks is the one of the matched neighbour 80075524 (800614dc uses it too).
   - 80070680 and 800706f4 are the array allocators (matched); texts at 802ee958 + 0x183, 0x18a, 0x198.
   - (n * 2 + 2) / 2 - 1 is computed in the DOL at 8007020c..80070218 and kept as it is.
   ORIGINAL READS UNSET VALUE: V4(a, b, c) leaves w alone, so lo.w / hi.w get an unset value (DOL stfs f2, 0x14(r31) at
   80070238 and 0x24(r31) at 80070248, f2 is never written). Names are guesses from use. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 {
    f32 x, y, z;
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct U16Array { u16 *p; int n; u16 &operator[](int i) { return p[i]; } };
struct PlaneArray { V4 *p; int n; V4 &operator[](int i) { return p[i]; } };
struct Hull { char p0[8]; V4 lo; V4 hi; U16Array types; U16Array models; PlaneArray planes; };
extern char D_802ee958[];
extern "C" {
void fn_80070680(PlaneArray *a, u32 n, const char *name);
void fn_800706f4(U16Array *a, u32 n, const char *name);
u32 fn_800701d4(Hull *o, char **pp);
}
static inline void Swap(void *p) {
    u32 *q = (u32 *)p;
    *q = ((*q & 0xff) << 24) | ((*q & 0xff00) << 8) | ((*q & 0xff0000) >> 8) | ((*q & 0xff000000) >> 24);
}
static inline void Read32(char **pp, u32 &v) {
    v = *(u32 *)*pp;
    *pp += 4;
    v = ((v & 0xff) << 24) | ((v & 0xff00) << 8) | ((v & 0xff0000) >> 8) | ((v & 0xff000000) >> 24);
}
static inline void ReadV3(char **pp, V3 &t) {
    const V3 *q = (const V3 *)*pp;
    t.Set(q->x, q->y, q->z);
    Swap(&t.x);
    Swap(&t.y);
    Swap(&t.z);
}
static inline void SwapV4(V4 &v) {
    Swap(&v.x);
    Swap(&v.y);
    Swap(&v.z);
    Swap(&v.w);
}
u32 fn_800701d4(Hull *o, char **pp) {
    u32 n, m, i;
    V3 t;
    Read32(pp, n);
    if ((n * 2 + 2) / 2 - 1 == 0) {
        o->lo = V4(-10000.0f, -10000.0f, -10000.0f);
        o->hi = V4(10000.0f, 10000.0f, 10000.0f);
        return 0;
    }
    Read32(pp, m);
    ReadV3(pp, t);
    o->lo = V4(t.x, t.y, t.z);
    *pp += 0x10;
    ReadV3(pp, t);
    o->hi = V4(t.x, t.y, t.z);
    *pp += 0x10;
    fn_80070680(&o->planes, n, D_802ee958 + 0x183);
    fn_800706f4(&o->models, m + 1, D_802ee958 + 0x18a);
    fn_800706f4(&o->types, 6, D_802ee958 + 0x198);
    o->models[0] = 0;
    o->types[0] = 0;
    for (i = 0; i < n;) {
        u32 k;
        Read32(pp, k);
        for (u32 j = 0; j < k; j++) {
            o->planes[i + j] = *(V4 *)*pp;
            *pp += 0x10;
            SwapV4(o->planes[i + j]);
        }
        i += k;
    }
    for (i = 0; i < 5; i++) {
        Swap(*pp);
        o->types[i + 1] = *(u32 *)*pp;
        *pp += 4;
    }
    for (i = 0; i < m; i++) {
        Swap(*pp);
        o->models[i + 1] = *(u32 *)*pp;
        *pp += 4;
    }
    return n;
}
