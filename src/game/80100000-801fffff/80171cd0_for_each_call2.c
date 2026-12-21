/* for_each_call2 @ 80171cd0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80171c70 walks the same points array (+0x14, pointCount +0x24).
 * 0x80172440 removes the actor from each point. */
#include "match/ctx.h"

typedef struct Entity_8032C0F4 Entity_8032C0F4;
typedef struct {
    Entity_8032C0F4 **data;
    int count;
} SpawnPointArray;

typedef struct {
    char pad[0x14];
    SpawnPointArray points;
    char pad1c[8];
    u32 pointCount;
} Entity_8032C214;

void fn_80172440(Entity_8032C0F4 *point, u8 atOnce);

void fn_80171cd0(Entity_8032C214 *self) {
    u32 i;
    for (i = 0; i < self->pointCount; i++) {
        fn_80172440(self->points.data[i], 1);
    }
}
