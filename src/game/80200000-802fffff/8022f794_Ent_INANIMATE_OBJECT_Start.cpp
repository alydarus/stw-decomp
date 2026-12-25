/* 8022f794 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_INANIMATE_OBJECT_Start */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();  virtual void f(); };
struct O { char p0[0x34]; unsigned health; W *sound; char p3c[0xc]; unsigned max_health; u8 free_points; u8 point_count; char p4e[0xa]; unsigned *breaking; unsigned breaking_count; };
struct P { char p[0x158]; unsigned arr[1]; };
extern "C" void Entity_set_enabled(O *, int);
extern "C" void Start__20Ent_INANIMATE_OBJECTFv(O *o) {
    u8 i;
    unsigned j;
    o->health = o->max_health;
    o->free_points = o->point_count;
    Entity_set_enabled(o, 1);
    if (o->sound) o->sound->f();
    for (i = 0; i < o->point_count; i++) ((P *)o)->arr[i] = 0;
    for (j = 0; j < o->breaking_count; j++) {
        unsigned *p = o->breaking;
        if (p[j] >= o->max_health) p[j] = p[j] - o->max_health;
    }
}
