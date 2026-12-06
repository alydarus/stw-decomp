/* fn_80244404 @ 80244404  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * The Xbox counterpart 0x396e0 constructs a zero vector and compares xyz at 0x1ad480. The index from the scan is discarded on both builds. The GC callee tests the low byte of its integer argument. */
#include "match/ctx.h"

struct V_80244404 {
    f32 x, y, z, w;
    V_80244404(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    bool operator==(const V_80244404 &other) const {
        return x == other.x && y == other.y && z == other.z;
    }
};
struct O_80244404 {
    u8 x0;
    char p1[0x1a4 - 1];
    f32 x1a4;
    char p1a8[0x1b0 - 0x1a8];
    V_80244404 x1b0[8];
};

extern "C" u8 FUN_80244830(O_80244404 *, f32, u8, f32);
extern "C" void fn_802447d0(O_80244404 *);


extern "C" u8 fn_80244404(O_80244404 *o, u8 a, f32 t) {
    f32 f = o->x1a4;
    u8 ret = 0;
    u32 i;

    i = 0;
    while (i < 8 && !(o->x1b0[i] == V_80244404(0.0f, 0.0f, 0.0f))) {
        i++;
    }
    if (o->x0) {
        if (!FUN_80244830(o, f, a, t)) {
            fn_802447d0(o);
        } else {
            ret = 1;
        }
    }
    return ret;
}
