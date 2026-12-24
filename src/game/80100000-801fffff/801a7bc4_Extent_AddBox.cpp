/* 801a7bc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Extent_AddBox */
//CPP
#include "match/ctx.h"

// Grows a box kept as corner + size (Ctx in 801a5d50 / 801a6fe8) so that it contains the box p.
struct V4 { f32 x, y, z, w; };
struct Extent { V4 pos; V4 size; };
struct Box { V4 a, b; };

inline void Include(const f32 &v, f32 &lo, f32 &hi)
{
    if (v > hi) hi = v;
    if (v < lo) lo = v;
}

inline void Add(const V4 &p, V4 &lo, V4 &hi)
{
    Include(p.x, lo.x, hi.x);
    Include(p.y, lo.y, hi.y);
    Include(p.z, lo.z, hi.z);
}

extern "C" void Extent_AddBox(Extent *e, const Box *p)
{
    V4 lo, hi;
    lo.x = e->pos.x;
    lo.y = e->pos.y;
    lo.z = e->pos.z;
    hi.x = lo.x + e->size.x;
    hi.y = lo.y + e->size.y;
    hi.z = lo.z + e->size.z;
    Add(p->a, lo, hi);
    Add(p->b, lo, hi);
    e->pos.x = lo.x;
    e->pos.y = lo.y;
    e->pos.z = lo.z;
    e->size.x = hi.x - lo.x;
    e->size.y = hi.y - lo.y;
    e->size.z = hi.z - lo.z;
}
