/* Path_SweepWithSteps @ 8008ab1c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (uninitialised float read, raw u16 store into a char
   array, empty if). Walks from `from` towards `to` up to tries+1 times: while the horizontal step is longer than
   1.0f it sweeps through Grid_RayHits_v1 (grid at sda_m7538, step count added to the u16 probe counter at
   D_8038f4f4 + 0x13906), stopping on a miss or a steep contact normal (x^2 + z^2 >= 0.5f), else it restarts from
   the contact raised by +0x78; a short step tests the single grid cell (40 cells of 0x110 bytes per row, index
   (int)(p + 320.0f) >> 4) with HullSet_SweepExtra and stops. The step vector is `Pt d; d = Pt(..)` (w stored unset). Grey call: the owner radius is read through an inline getter; a plain field read gives the
   same code with 4 REG (radius f27 instead of f28). Its caller reads the same owner radius at 8008a978 and 8008aa84;
   8008b834..58 supplies it to the related sweep. 8008abe4 stores f27 in d.w without defining it. Constants .sdata2 checked: 1.0f r2-0x6d78, 0.5f r2-0x6d70,
   320.0f r2-0x6d74. */
/* ORIGINAL READS UNSET VALUE: f27 at 8008abe4: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(const V4 &p) : x(p.x), y(p.y), z(p.z), w(p.w) {}
    V4(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
    V4 &operator=(const V4 &p)
    {
        x = p.x;
        y = p.y;
        z = p.z;
        w = p.w;
        return *this;
    }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Contact {
    V4 at;
    V4 *normal;
    f32 t;
    u16 x18;
    s16 x1a;
    u32 x1c;
};
/* functions of this file on the shared PathBody */
struct Walker : PathBody {
    f32 radius() const { return owner->radius; }
};
struct Cell {
    char p0[0x110];
};
struct Stats {
    char p0[0x13906];
    u16 probes;
};
extern "C" {
extern Stats D_8038f4f4;
extern Cell (*sda_m7538)[40];
u8 Grid_RayHits_v1(Cell (*grid)[40], const V4 *from, const V4 *dir, Contact *out, f32 r, int *steps);
u8 HullSet_SweepExtra(Cell *cell, const V4 *from, const V4 *dir, Contact *out, f32 r);
}

extern "C" u8 Path_SweepWithSteps(const PathBody *w, const V4 *from, const V4 *to, int tries, Contact *out)
{
    V4 at = *from;
    u8 hit = 0;
    int i = 0;
    f32 r = ((const Walker *)w)->radius();
    for (; i <= tries; i++) {
        V4 d;
        int steps;
        d = V4(to->x - at.x, to->y - at.y, to->z - at.z);
        steps = 1;
        if (d.x * d.x + d.z * d.z > 1.0f) {
            hit = Grid_RayHits_v1(sda_m7538, &at, &d, out, r, &steps);
        } else {
            hit = HullSet_SweepExtra(&sda_m7538[(u32)(s32)(at.x + 320.0f) >> 4][(u32)(s32)(at.z + 320.0f) >> 4], &at, &d, out, r);
            break;
        }
        D_8038f4f4.probes += steps;
        if (!hit) break;
        if (!(out->normal->x * out->normal->x + out->normal->z * out->normal->z < 0.5f)) break;
        at = out->at;
        at.y += w->height;
    }
    return hit;
}
