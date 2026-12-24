/* Path_ClipMove @ 8008a818 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_ClipMove; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008c868 stores the height at Path+0x78. 8008ab1c adds the same value to contact y. */
//CPP
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
#define SHARED_OWN_V4
#include "include/shared/path_body.h"
/* the 0x20-byte contact that 8008ab1c fills */
struct Hit { V4 p; V4 *n; f32 t; unsigned short x18; short x1a; unsigned int x1c; };
extern "C" {
u8 Path_SweepWithSteps(const PathBody *path, const V4 *from, const V4 *to, int n, Hit *out);
u8 IsSlopeWalkable(V4 *a, V4 *b);
}
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
extern "C" u8 Path_ClipMove(const PathBody *path, const V4 *pp, V4 q, V4 *out)
{
    Hit h;
    V4 a;
    V4 b;
    u8 r = 0;
    set3(&a, pp->x, pp->y + path->height, pp->z);
    set3(&b, q.x, q.y + path->height, q.z);
    *out = q;
    if (Path_SweepWithSteps(path, &a, &b, 3, &h)) {
        r = 1;
        *out = h.p;
    } else if (!IsSlopeWalkable(&a, &b)) {
        r = 1;
        *out = a;
    }
    return r;
}
