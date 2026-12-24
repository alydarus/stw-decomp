/* 8023fdc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_GoToStartPoint */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { float x, y, z, w; } V;
typedef struct { char p[0x78]; int x78; } T;
typedef struct { char p[0x34]; T *x34; } O;
extern "C" { extern V D_804482a4; void SteeringHelper_set_goals(T *, const V *, const V *, int); void MinotaurSpecial_GoToStartPoint(O *o, const V *v, u8 flag); }
void MinotaurSpecial_GoToStartPoint(O *o, const V *v, u8 flag) {
    if (flag) o->x34->x78 = 1;
    else o->x34->x78 = 0;
    SteeringHelper_set_goals(o->x34, v, v, 0);
    D_804482a4 = *v;
}
