/* 801ea35c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Activities_StartLadon171_v2 */
//CPP
#include "match/ctx.h"

// variant 0: void *p
typedef unsigned long size_t;
struct E { char p[8]; int st; char q[0x74]; void *f80; };
extern "C" void Activities_Destroy(E *);
extern "C" void *Activities_placement_new(unsigned long, void *);
inline void *operator new(unsigned long n, void *place) { return Activities_placement_new(n, place); }
struct T { char p[0x2c]; T(void *); };
extern "C" void Actab_Ladon171_set_course_v2(E *, int, int, int, float, float);
extern "C" void Activities_StartLadon171_v2(void *p, int a, float x, float y) {
    E *e = (E *)(int)p;
    if (e->st != 0xab) {
        Activities_Destroy(e);
        new (e) T(e->f80);
    }
    Actab_Ladon171_set_course_v2(e, 0xab, a, 0, x, y);
}


