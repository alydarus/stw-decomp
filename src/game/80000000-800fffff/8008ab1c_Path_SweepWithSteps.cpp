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

struct Pt {
    f32 x, y, z, w;
    Pt() {}
    Pt(const Pt &p) : x(p.x), y(p.y), z(p.z), w(p.w) {}
    Pt(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
    Pt &operator=(const Pt &p)
    {
        x = p.x;
        y = p.y;
        z = p.z;
        w = p.w;
        return *this;
    }
};
struct Contact {
    Pt at;
    Pt *normal;
    f32 t;
    u16 x18;
    s16 x1a;
    u32 x1c;
};
struct Character {
    char p0[0xa8];
    f32 radius;
};
struct Walker {
    char p0[0x78];
    f32 step_up;
    char p7c[0x8c - 0x7c];
    Character *owner;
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
u8 Grid_RayHits_v1(Cell (*grid)[40], const Pt *from, const Pt *dir, Contact *out, f32 r, int *steps);
u8 HullSet_SweepExtra(Cell *cell, const Pt *from, const Pt *dir, Contact *out, f32 r);
}

extern "C" u8 Path_SweepWithSteps(const Walker *w, const Pt *from, const Pt *to, int tries, Contact *out)
{
    Pt at = *from;
    u8 hit = 0;
    int i = 0;
    f32 r = w->radius();
    for (; i <= tries; i++) {
        Pt d;
        int steps;
        d = Pt(to->x - at.x, to->y - at.y, to->z - at.z);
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
        at.y += w->step_up;
    }
    return hit;
}
