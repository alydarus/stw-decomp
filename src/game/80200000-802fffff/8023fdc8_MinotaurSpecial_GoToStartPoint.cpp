/* 8023fdc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_GoToStartPoint */
//CPP
#include "match/minotaur_special.h"
typedef V4 V;
extern "C" { extern V D_804482a4; void SteeringHelper_set_goals(SteeringHelper *, const V *, const V *, int); void MinotaurSpecial_GoToStartPoint(MinotaurSpecial *o, const V *v, u8 flag); }
void MinotaurSpecial_GoToStartPoint(MinotaurSpecial *o, const V *v, u8 flag) {
    if (flag) o->steering->move_mode = 1;
    else o->steering->move_mode = 0;
    SteeringHelper_set_goals(o->steering, v, v, 0);
    D_804482a4 = *v;
}
