/* 800701d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HullSet_Read; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

/* Reads a collision hull from the big data stream (little-endian words): plane count, model count, the box corners
   max / min (80085a68 compares with them), the planes in groups, five type starts and the model starts. Without planes the box is turned inside out (max -10000, min 10000), so that nothing is in it.
   - The byte swap with the four masks is the one of the matched neighbour 80075524 (800614dc uses it too).
   - 80070680 and 800706f4 are the array allocators (matched); strings "planes" (DOL 0x802eeadb = 0x802ee958 + 0x183),
     "model indices" (DOL 0x802eeae2 = +0x18a), "collision type indices" (DOL 0x802eeaf0 = +0x198) in
     grid_element_load.cpp's string pool (as in 80070680_PlaneArray_alloc.cpp).
   - (n * 2 + 2) / 2 - 1 is computed in the DOL at 8007020c..80070218 and kept as it is.
   ORIGINAL READS UNSET VALUE: V4(a, b, c) leaves w alone, so max.w / min.w get an unset value (DOL stfs f2, 0x14(r31) at
   80070238 and 0x24(r31) at 80070248, f2 is never written). Names are guesses from use. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
/* header string table and earlier function text in grid_element_load.cpp's pool at 0x802ee958 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *earlierText = "waypoint indices";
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
struct Hull { char p0[8]; V4 max; V4 min; U16Array types; U16Array models; PlaneArray planes; };
extern "C" {
void PlaneArray_alloc(PlaneArray *a, u32 n, const char *name);
void U16Array_alloc(U16Array *a, u32 n, const char *name);
u32 HullSet_Read(Hull *o, char **pp);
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
u32 HullSet_Read(Hull *o, char **pp) {
    u32 n, m, i;
    V3 t;
    Read32(pp, n);
    if ((n * 2 + 2) / 2 - 1 == 0) {
        o->max = V4(-10000.0f, -10000.0f, -10000.0f);
        o->min = V4(10000.0f, 10000.0f, 10000.0f);
        return 0;
    }
    Read32(pp, m);
    ReadV3(pp, t);
    o->max = V4(t.x, t.y, t.z);
    *pp += 0x10;
    ReadV3(pp, t);
    o->min = V4(t.x, t.y, t.z);
    *pp += 0x10;
    PlaneArray_alloc(&o->planes, n, "planes");
    U16Array_alloc(&o->models, m + 1, "model indices");
    U16Array_alloc(&o->types, 6, "collision type indices");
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
