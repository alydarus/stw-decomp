/* 80084d20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_StartSearch */
//CPP
#include "match/ctx.h"

// Starts a path search: keeps the two end points and puts the first link (no node on either side, cost = straight distance) on the heap.
// a and b are neither const nor overlapping o: the DOL reads a->x/y/z and b->x/y/z once for the copies and again for the difference
// (a->x 80084d28 and 80084d40, a->y 80084d34 and 80084d4c), and moves both over the stores, as in exact 80209298 and 80169cb4.
// The caller 80089fb4 passes its own pointers on, so they are not passed by value.
// Link is the 8-byte record that exact 80084eb0 passes to 8008538c.
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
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
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef short s16;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 LenSq() const {
        return x * x + y * y + z * z;
    }
    f32 Len() const { return My_sqrtf(LenSq()); }
};
#define SHARED_OWN_V4
#include "include/shared/path_body.h"
struct Link { s16 from, to; f32 cost; };

extern "C" void Path_PushLink(PathBody *, Link *);

extern "C" void Path_StartSearch(PathBody *o, V4 *__restrict a, V4 *__restrict b)
{
    Link first;

    o->start = *a;
    o->goal = *b;
    first.from = -1;
    first.to = -1;
    first.cost = V4(a->x - b->x, a->y - b->y, a->z - b->z).Len();
    Path_PushLink(o, &first);
}
