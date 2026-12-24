/* 802571a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Reset__5ProbeFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* keeps a body clear of walls; the four resets are the exact neighbours */
struct Probe {
    float time;
    char p4[0x28];
    int step;
    char p30[0x1d];
    u8 x4da : 1;
    void Reset();
    void ResetHeight();
    void ResetCeiling();
    void ResetSide();
    void ResetLookPoint();
};
void Probe::Reset() {
    step = 0;
    x4da = 0;
    time = 0.0f;
    ResetHeight();
    ResetCeiling();
    ResetSide();
    ResetLookPoint();
}
