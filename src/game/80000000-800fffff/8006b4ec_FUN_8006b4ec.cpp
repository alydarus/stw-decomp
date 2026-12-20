/* 8006b4ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006b4ec */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct Item;
struct EntityManager {
    char p0[0x3f3c];
    Array<Item *> x3f3c;
};
extern "C" Item *fn_8006b4ec(EntityManager *m, int i) { return m->x3f3c.data[i]; }
