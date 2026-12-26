/* 800856a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Set__6ValuesFf */
//CPP
#include "match/ctx.h"

typedef float f32;
extern "C" { int sda_m7ec8 = -1; }    /* number of the current entry */
struct Values {
    char p0[4];
    f32 value[1];    /* length unknown */
    void Set(f32 v);
};
void Values::Set(f32 v) { value[sda_m7ec8] = v; }
