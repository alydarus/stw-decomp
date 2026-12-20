/* 80281e18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__5RingsFfffff */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
typedef unsigned long size_t;
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x8030efb8
   (the table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" {
extern char D_8033f9f0[];
void *fn_80268b30(u32, char *, const char *, int, int);
void fn_80268d78(void *);
double fn_802d17a8(double);
double fn_802d1d10(double);
}
inline void *operator new[](size_t size) { return fn_80268b30(size, D_8033f9f0, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void operator delete[](void *p) { fn_80268d78(p); }
template <class T> struct Array {
    T *item;
    Array() : item(0) {}
    void Make(u32 n) {
        if (item) {
            delete[] item;
            item = 0;
        }
        if (n) item = new T[n];
    }
};
/* a point given by its place on the floor and its angle */
struct RingPoint {
    float x, angle, z;
    RingPoint();
};
static inline int RoundToInt(float q) {
    if (q >= 0.0f) return (int)(q + 0.5f);
    return (int)(q - 0.5f);
}
static inline float WrapAngle(float a) { return a - 6.2831855f * (float)RoundToInt(a / 6.2831855f); }
/* points spread evenly over rings that grow from inner to outer */
struct Rings {
    int points;
    float x4;
    float spacing;
    float inner;
    float outer;
    float width;
    float rings;
    Array<int> onRing;
    Array<RingPoint> point;
    Rings(float spacing_, float inner_, float outer_, float width_, float e);
    int CountPoints(int i, int n) {
        int q, m;
        float step, angle, r;
        for (; (float)i < rings; i++) {
            r = width * (float)i + inner;
            m = RoundToInt((r + r) * 3.1415927f / spacing);
            step = 6.2831855f / (float)m;
            angle = 1.0f / rings * (float)i;
            for (q = 0; q < m; q++) {
                angle = angle + step;
                n++;
                angle = WrapAngle(angle);
            }
        }
        return n;
    }
    int PlacePoints() {
        RingPoint *to;
        int *counts;
        int m, n, i, q;
        float r, step, angle;
        counts = onRing.item;
        to = point.item;
        n = 0;
        for (i = 0; (float)i < rings; i++) {
            r = inner + width * (float)i;
            m = RoundToInt(3.1415927f * (r + r) / spacing);
            step = 6.2831855f / (float)m;
            angle = 1.0f / rings * (float)i;
            if (counts) counts[i] = m;
            for (q = 0; q < m; q++) {
                if (to) {
                    float s = fn_802d17a8(angle);
                    float c = fn_802d1d10(angle);
                    to[n].x = r * c;
                    to[n].angle = angle;
                    to[n].z = r * s;
                }
                angle = angle + step;
                n++;
                angle = WrapAngle(angle);
            }
        }
        return n;
    }
};
Rings::Rings(float spacing_, float inner_, float outer_, float width_, float e)
    : spacing(spacing_), inner(inner_), outer(outer_), width(width_) {
    rings = (outer_ - inner_) / width_;
    onRing.Make((u32)rings);
    points = CountPoints(0, 0);
    point.Make(points);
    PlacePoints();
    x4 = e / rings;
}
