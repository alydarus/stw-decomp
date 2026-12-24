/* 802573a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_RunTests */
//CPP
#include "match/ctx.h"

struct Vec4 { float x, y, z, w; };
struct Probe {
    char p0[0x2c];
    int step;
};
extern "C" {
void Probe_TestHeight(Probe *, void *, const Vec4 *);
void Probe_TestSides(Probe *, void *, const Vec4 *);
void Probe_TestLookPoint(Probe *, void *, const Vec4 *);
void Probe_CheckHeightDone(Probe *, void *, const Vec4 *);
void Probe_CheckCeilingDone(Probe *, void *, const Vec4 *);
void Probe_CheckSideDone(Probe *, void *, const Vec4 *);
void Probe_CheckLookPointDone(Probe *, void *, const Vec4 *);
}
/* spreads the tests over four calls */
extern "C" void Probe_RunTests(Probe *probe, void *a, const Vec4 *position) {
    switch (probe->step) {
    case 0:
    case 1:
        Probe_TestHeight(probe, a, position);
        probe->step = 2;
        break;
    case 2:
    case 3:
        Probe_TestSides(probe, a, position);
        probe->step = 4;
        break;
    case 4:
        Probe_TestLookPoint(probe, a, position);
        probe->step = 5;
        break;
    case 5:
        Probe_CheckHeightDone(probe, a, position);
        Probe_CheckCeilingDone(probe, a, position);
        Probe_CheckSideDone(probe, a, position);
        Probe_CheckLookPointDone(probe, a, position);
        probe->step = 0;
        break;
    }
}
