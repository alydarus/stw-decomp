/* 8006b4c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006b4c4 */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct Item;
struct EntityManager {
    char p0[0x20];
    Array<Item *> x20;
};
extern "C" Item *fn_8006b4c4(EntityManager *m, int i) { return m->x20.data[i]; }
