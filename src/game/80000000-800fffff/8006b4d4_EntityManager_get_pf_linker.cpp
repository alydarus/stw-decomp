/* EntityManager_get_pf_linker @ 8006b4d4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006b4d4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 80067ad0 allocates the array at +0x28 as "pf linkers" and 8006901c fills it for ET_PF_LINKER. */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct Item;
struct EntityManager {
    char p0[0x28];
    Array<Item *> pf_linkers;
};
extern "C" Item *EntityManager_get_pf_linker(EntityManager *m, int i) { return m->pf_linkers.data[i]; }
