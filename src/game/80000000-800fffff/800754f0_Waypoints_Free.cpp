/* 800754f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Waypoints_Free */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct Waypoint;
struct Element;
extern Array<Waypoint> sda_m733c;
extern Array<int> sda_m7348;
extern Array<Element> sda_m73c0;
extern "C" {
/* each frees one kind of array */
void WaypointArray_Free(Array<Waypoint> *);
void LadderIndexArray_Free(Array<int> *);
void WaypointAStarArray_Free(Array<Element> *);
}
extern "C" void Waypoints_Free(void) {
    WaypointArray_Free(&sda_m733c);
    LadderIndexArray_Free(&sda_m7348);
    WaypointAStarArray_Free(&sda_m73c0);
}
