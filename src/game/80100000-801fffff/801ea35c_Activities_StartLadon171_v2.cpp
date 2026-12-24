/* 801ea35c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Activities_StartLadon171_v2 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

// variant 0: void *p
typedef unsigned long size_t;
extern "C" void Activities_Destroy(ActivitySlot *);
extern "C" void *Activities_placement_new(unsigned long, void *);
inline void *operator new(unsigned long n, void *place) { return Activities_placement_new(n, place); }
struct T { char p[0x2c]; T(void *); };
extern "C" void Actab_Ladon171_set_course_v2(ActivitySlot *, int, int, int, float, float);
extern "C" void Activities_StartLadon171_v2(void *p, int a, float x, float y) {
    ActivitySlot *e = (ActivitySlot *)(int)p;
    if (e->data.id != 0xab) {
        Activities_Destroy(e);
        new (e) T(((void *)e->character));
    }
    Actab_Ladon171_set_course_v2(e, 0xab, a, 0, x, y);
}


