/* arr_push @ 80177124  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x8026f334 appends each entry here after 0x801770f4 allocates the array.
 * 0x801772d0 reads count (+0x14) and handles (+0x18) for entity lookup.
 * 0x80177144 uses +0x14 as the unsigned loop bound. 0x80177288 divides by +0x1c. */
#include "match/ctx.h"

typedef struct {
    char pad[0x14];
    u32 count;
    struct {
        int *item;
        u32 count;
    } handles;
} Ent_TYPE_148;

void fn_80177124(Ent_TYPE_148 *self, int handle) {
    self->handles.item[self->count] = handle;
    self->count++;
}
