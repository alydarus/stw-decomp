/* 801a1d1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1TFi */
//CPP
#include "match/ctx.h"

struct Item { int v; };
extern "C" void PickupGlow_Update(Item *, int);
extern "C" void PickupTrail_Update(Item *, int);
struct T_801a1d1c { char p[0xc]; int n1; int n2; char p14[8]; Item **l1; Item **l2; void f(int a); };
void T_801a1d1c::f(int a) {
    int i;
    for (i = 0; i < n1; i++) PickupGlow_Update(l1[i], a);
    for (i = 0; i < n2; i++) PickupTrail_Update(l2[i], a);
}
