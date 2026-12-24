/* 8008bf9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_CollectCellNodes */
//CPP
#include "match/ctx.h"

/* Collects the active nodes of one grid cell (caller 8008bcd8 walks the cells): writes node, edge and the cost of each entry.
   With the player flag the cost also depends on the angle to the ray direction.
   D_80385ab4 ray direction, D_80385ac4 ray start (both set in 8008bcd8), D_80385ad4 set in 8008a068.
   The objects are those of the unit's initialiser 8008e4d8: five colours at 80385a68, a matrix at 80385a74, then the three
   vectors; the DOL addresses them all from 80385a68 (8008bfb0).
   GetNode() is the accessor of the matched 80084eb0 (GetWaypoint in 80075524). operator*= is the one of 8008bcd8;
   Direction and the Dot() template are those of the matched 80162fb4. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
/* MSL math.h */
static inline int __fpclassifyf(f32 x) {
    switch (*(int *)&x & 0x7f800000) {
    case 0x7f800000:
        if (*(int *)&x & 0x007fffff) return 1;
        else return 2;
        break;
    case 0:
        if (*(int *)&x & 0x007fffff) return 5;
        else return 3;
        break;
    }
    return 4;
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
    } else if (__fpclassifyf(x) == 1) {
        return D_804782E0[0];
    }
    return x;
}
struct V4 {
    f32 x, y, z, w;
    template <class T> f32 Dot(const T &o) const { return x * o.x + y * o.y + z * o.z; }
};
struct Direction {
    f32 x, y, z;
    Direction(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
    f32 Dot(const V4 &o) const { return x * o.x + y * o.y + z * o.z; }
    f32 LenSqXZ() const { return x * x + z * z; }
    void operator*=(f32 k) { x *= k; y *= k; z *= k; }
};
struct Link { u16 node, edge; };                        /* 4 bytes per cell entry: lhz 0 / 2, step 4 */
struct Cell { Link *list; u32 count; char p8[0x108]; };  /* 0x110 per cell, 40 cells per row */
struct Node { V4 pos; char p10[8]; short area; u8 active : 1; u8 rest : 7; char p1b[5]; };
struct Hit { u16 node, edge; f32 dist; };
extern "C" {
extern Cell (*sda_m7538)[40];
extern Node *sda_m733c;
extern u8 sda_m735a;
extern short sda_m7358;
extern f32 sda_m7ec0;
void Path_CollectCellNodes(u32 cx, u32 cz, short area, u32 *count, Hit **hits, u8 fromPlayer);
}
/* objects of the unit in the order of its initialiser 8008e4d8, which fills the first two */
struct RGB5A1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
};
struct M44 { f32 m[4][4]; };
RGB5A1 D_80385a68[5];
M44 D_80385a74;
V4 D_80385ab4;
V4 D_80385ac4;
V4 D_80385ad4;

static inline Node *GetNode(int i) { return &sda_m733c[i]; }

void Path_CollectCellNodes(u32 cx, u32 cz, short area, u32 *count, Hit **hits, u8 fromPlayer) {
    Node *e;
    f32 dist;
    *count = sda_m7538[cx][cz].count;
    if (*count) {
        Link *l = sda_m7538[cx][cz].list;
        u32 n = 0;
        for (u32 i = 0; i < *count; i++, l++) {
            e = GetNode(l->node);
            if (!e->active) continue;
            if (fromPlayer) {
                Direction d(e->pos.x - D_80385ac4.x, e->pos.y - D_80385ac4.y, e->pos.z - D_80385ac4.z);
                f32 flat = d.LenSqXZ();
                f32 high = d.y * d.y;
                if (flat < 1.0f && high < 6.25f) {
                    dist = My_sqrtf(d.LenSqXZ());
                } else {
                    if (sda_m735a && D_80385ad4.Dot(d) < 0.0f) continue;
                    if (high > flat) continue;
                    dist = My_sqrtf(high + flat);
                    d *= 1.0f / dist;
                    if (sda_m7358 != e->area) dist *= sda_m7ec0;
                    f32 facing = d.Dot(D_80385ab4);
                    facing += 1.0f;
                    f32 away = 0.5f * (2.0f - facing);
                    dist *= 1.0f + away;
                }
            } else {
                Direction d(e->pos.x - D_80385ac4.x, e->pos.y - D_80385ac4.y, e->pos.z - D_80385ac4.z);
                f32 flat = d.LenSqXZ();
                f32 high = d.y * d.y;
                if (flat < 0.25f && high < 6.25f) {
                    dist = My_sqrtf(d.LenSqXZ());
                } else {
                    if (high > flat) continue;
                    dist = My_sqrtf(high + flat);
                    if (sda_m7358 != e->area) dist *= sda_m7ec0;
                }
            }
            Hit *h = &(*hits)[n];
            n++;
            h->dist = dist;
            h->node = l->node;
            h->edge = l->edge;
        }
        *count = n;
    }
}
