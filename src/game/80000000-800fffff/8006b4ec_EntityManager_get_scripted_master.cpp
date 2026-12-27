/* EntityManager_get_scripted_master @ 8006b4ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006b4ec; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 80067ad0 allocates the array at +0x3f3c as "scripted masters" and 8006901c fills it for ET_MASTER. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"


typedef unsigned int u32;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct Item;
struct EntityManager {
    char p0[ENTITY_MANAGER_AT(0x3f3c)];
    Array<Item *> scripted_masters;
};
extern "C" Item *EntityManager_get_scripted_master(EntityManager *m, int i) { return m->scripted_masters.data[i]; }
