/* 801ea2cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Activities_StartLadon171_v1 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

// variant 0: void *p
typedef unsigned long size_t;
extern "C" void Activities_Destroy(ActivitySlot *);
extern "C" void *Activities_placement_new(unsigned long, void *);
inline void *operator new(unsigned long n, void *place) { return Activities_placement_new(n, place); }
struct Actab_Ladon171 { char p[0x2c]; Actab_Ladon171(Character *); };
extern "C" void Actab_Ladon171_set_course_v1(ActivitySlot *, int, void *, void *, float, float);
extern "C" void Activities_StartLadon171_v1(void *p, void *a, float x, float y, void *b) {
    ActivitySlot *e = (ActivitySlot *)p;
    if (e->data.id != 0xab) {
        Activities_Destroy(e);
        new (e) Actab_Ladon171(e->character);
    }
    Actab_Ladon171_set_course_v1(e, 0xab, a, b, x, y);
}


