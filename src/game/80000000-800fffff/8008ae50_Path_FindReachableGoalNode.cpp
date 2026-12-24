/* Path_FindReachableGoalNode @ 8008ae50  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Walks the sorted near list (sda_m7354, 8-byte entries, count sda_m734c) up to distance
   10000 and asks Grid_RayBlockedBothSides whether the point is blocked; returns the first free point id, or -1. The test
   count returned through k is subtracted from *budget and added to the stats counter at D_8038f4f4 + 0x13904. With the
   flag at +0x76 set the first entry is returned straight away.
   The query position is `const V3 *` and read inside the loop: the three loads are hoisted to the
   preheader in z, y, x order after the 10000 constant, as in the DOL; local copies of x/y/z give the wrong
   FPR colours (7 words). The offset vector is built with the 3-argument constructor (stored z, x, y).
   .sdata2 value checked in the DOL: 10000.0.
   The caller forwards its first position in r4 at 8008ae28; 8008b2b0 reads its y. At 80060924/34 the callee reads x/z of the point passed to it. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};
#define SHARED_OWN_V3
#include "include/shared/path_body.h"

struct Near {
    u16 id;
    f32 dist;
};

struct Point {
    V3 pos;
    char pc[0x14];
};


struct Stats {
    char p0[0x13904];
    u16 tests;
};

extern "C" u32 sda_m734c;
extern "C" Near *sda_m7354;
extern "C" Point *sda_m733c;
extern "C" void *sda_m7538;
extern "C" Stats D_8038f4f4;
extern "C" u8 Grid_RayBlockedBothSides(void *, const V3 *, const V3 *, f32, int *);

extern "C" int Path_FindReachableGoalNode(PathBody *o, const V3 *origin, const V3 *p, int *budget, f32 r)
{
    if (sda_m734c && (WHOLE_BYTE(o->flags76) & 1))
        return sda_m7354[0].id;
    for (u32 i = 0; i < sda_m734c; i++) {
        Near *n = &sda_m7354[i];
        if (n->dist > 10000.0f)
            break;
        Point *q = &sda_m733c[n->id];
        int k = 0;
        V3 d(p->x - q->pos.x, p->y - q->pos.y, p->z - q->pos.z);
        if (!Grid_RayBlockedBothSides(sda_m7538, &q->pos, &d, r, &k)) {
            *budget -= k;
            D_8038f4f4.tests += k;
            return sda_m7354[i].id;
        }
        *budget -= k;
        D_8038f4f4.tests += k;
    }
    return -1;
}
