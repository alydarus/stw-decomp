/* WaypointArray_Free @ 800761dc  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24) */
#include "match/ctx.h"
struct V { void *data; int n; };
extern "C" void Waypoint_dtor(void);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void WaypointArray_Free(V *t) {
    if (t->data) __destroy_new_array(t->data, (void *)Waypoint_dtor);
    t->data = 0;
    t->n = 0;
}
