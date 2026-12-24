/* release_and_free @ 8000ebc8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Destructor of a growing array {data, capacity, count}; the same three words are grown and counted in 8000af3c and
   8000da38. The count goes down to 0 one element at a time, then the data and the object are freed. */
#include "match/ctx.h"
struct Array { void *data; u32 capacity; u32 count; };
void Memory_Free(void *);
struct Array *__dt__12Vec_8000ebc8Fv(struct Array *p, s16 f) {
    if (p != 0) {
        while (p->count != 0) { p->count--; }
        Memory_Free(p->data);
        if (f > 0) Memory_Free(p);
    }
    return p;
}
