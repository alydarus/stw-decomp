/* 8006b4d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006b4d4 */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct Item;
struct EntityManager {
    char p0[0x28];
    Array<Item *> x28;
};
extern "C" Item *fn_8006b4d4(EntityManager *m, int i) { return m->x28.data[i]; }
