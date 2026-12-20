/* 802573a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802573a4 */
//CPP
#include "match/ctx.h"

struct Vec4 { float x, y, z, w; };
struct Probe {
    char p0[0x2c];
    int step;
};
extern "C" {
void fn_80257470(Probe *, void *, const Vec4 *);
void fn_80257858(Probe *, void *, const Vec4 *);
void fn_80257b58(Probe *, void *, const Vec4 *);
void fn_80257c38(Probe *, void *, const Vec4 *);
void fn_80257dc0(Probe *, void *, const Vec4 *);
void fn_80257df8(Probe *, void *, const Vec4 *);
void fn_80257e38(Probe *, void *, const Vec4 *);
}
/* spreads the tests over four calls */
extern "C" void fn_802573a4(Probe *probe, void *a, const Vec4 *position) {
    switch (probe->step) {
    case 0:
    case 1:
        fn_80257470(probe, a, position);
        probe->step = 2;
        break;
    case 2:
    case 3:
        fn_80257858(probe, a, position);
        probe->step = 4;
        break;
    case 4:
        fn_80257b58(probe, a, position);
        probe->step = 5;
        break;
    case 5:
        fn_80257c38(probe, a, position);
        fn_80257dc0(probe, a, position);
        fn_80257df8(probe, a, position);
        fn_80257e38(probe, a, position);
        probe->step = 0;
        break;
    }
}
