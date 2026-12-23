/* EntityManager_get_ladder_handle @ 8006b4c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006b4c4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 80067ad0 allocates the array at +0x20 as "ladder handles" and 8006901c fills it for ET_LADDER.
   80075dd0 passes the returned integer id to 8006a218 to obtain the entity pointer. */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct EntityManager {
    char p0[0x20];
    Array<int> ladder_handles;
};
extern "C" int EntityManager_get_ladder_handle(EntityManager *m, int i) { return m->ladder_handles.data[i]; }
