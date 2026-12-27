/* 8008e4d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8008e4d8_cpp; 8008bf9c func Path_CollectCellNodes */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. GC .ctors entry 0x802ddfe4 points here. Same start as 801f6d84 (clean): two
 * halfwords in small data, a 4x4 matrix (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then the
 * statics of this unit. Matrix at 80385a74, colours at 80385a68.
 * The three vectors at +0x4c are not touched here; 8008bcd8 and 8008a068 use them (80385ab4, 80385ac4, 80385ad4).
 * The destructors of the three small-data lists, 8008e754, 8008e70c and 8008e6c4 (18 words each), compile exactly
 * from the same classes. Both pools hold 0x400 elements of 8 bytes (constructor 8008d920).
 */
struct H16 {
    u16 v;
    H16(u16 x) : v(x) {}
};

struct RGB5A1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    RGB5A1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

struct M44 {
    f32 m[4][4];
    M44(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13, f32 m20, f32 m21, f32 m22, f32 m23,
        f32 m30, f32 m31, f32 m32, f32 m33)
    {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
};

extern "C" void WaypointIndexBlock_Free(void *list);
extern "C" void LadderIndexArray_Free(void *list);
extern "C" void WaypointArray_Free(void *list);

struct V4 {
    f32 x, y, z, w;
    template <class T> f32 Dot(const T &o) const { return x * o.x + y * o.y + z * o.z; }
};

/* three lists in small data; each destructor calls its own function */
struct NearWaypointArray {
    void *p;
    int n;
    NearWaypointArray() : p(0), n(0) {}
    ~NearWaypointArray() { WaypointIndexBlock_Free(this); }
};
struct LadderIndexArray {
    void *p;
    int n;
    LadderIndexArray() : p(0), n(0) {}
    ~LadderIndexArray() { LadderIndexArray_Free(this); }
};
struct WaypointArray {
    void *p;
    int n;
    WaypointArray() : p(0), n(0) {}
    ~WaypointArray() { WaypointArray_Free(this); }
};

struct Element {
    u8 x0[8];
    Element();
};

struct Pool {
    Element x0[0x400];
    u8 x2000[0xaac];
};

static H16 sda_m7360(0x7fff);
static H16 sda_m735c(0x4000);
static RGB5A1 D_80385a68[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static M44 D_80385a74(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
V4 D_80385ab4;
V4 D_80385ac4;
V4 D_80385ad4;
static NearWaypointArray sda_m7354;
static LadderIndexArray sda_m7348;
static WaypointArray sda_m733c;
Pool D_80385b08;
Pool D_803885b4;

/* Collects the active nodes of one grid cell (caller 8008bcd8 walks the cells): writes node, edge and the cost of each entry.
   With the player flag the cost also depends on the angle to the ray direction.
   D_80385ab4 ray direction, D_80385ac4 ray start (both set in 8008bcd8), D_80385ad4 set in 8008a068.
   GetNode() is the accessor of the matched 80084eb0 (GetWaypoint in 80075524). operator*= is the one of 8008bcd8;
   Direction and the Dot() template are those of the matched 80162fb4. */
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
u8 D_80478926;
extern short sda_m7358;
f32 sda_m7ec0 = 2.0f;
void Path_CollectCellNodes(u32 cx, u32 cz, short area, u32 *count, Hit **hits, u8 fromPlayer);
}
static inline Node *GetNode(int i) { return &((Node *)sda_m733c.p)[i]; }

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
                    if (D_80478926 && D_80385ad4.Dot(d) < 0.0f) continue;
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

Pool *sda_m7ebc = &D_80385b08;
Pool *sda_m7eb8 = &D_803885b4;
