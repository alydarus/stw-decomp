/* arr20_set @ 801718cc  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC vtable 0x8032C334 and destructor 0x80171800 place the array at +0x20.
 * 0x80269478 installs the groups, 0x80171c70 walks their spawn points. */
#include "match/ctx.h"

typedef struct Entity_8032C214 Entity_8032C214;
typedef struct {
    Entity_8032C214 **data;
    u32 count;
} Array_801745A4;

typedef struct {
    char pad[0x1c];
    u8 active;
    char pad1d[3];
    Array_801745A4 groups;
} Entity_8032C334;

void fn_801718cc(Entity_8032C334 *self, int index, Entity_8032C214 *group) {
    self->groups.data[index] = group;
}
