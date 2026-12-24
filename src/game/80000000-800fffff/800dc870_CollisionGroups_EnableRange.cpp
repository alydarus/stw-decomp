/* 800dc870 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CollisionGroups_EnableRange */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Groups;
extern "C" void CollisionGroups_Enable(Groups *, int index);
extern "C" void CollisionGroups_EnableRange(Groups *g, int first, u32 n) {
    for (u32 i = 0; i < n; i++) CollisionGroups_Enable(g, first + i);
}
