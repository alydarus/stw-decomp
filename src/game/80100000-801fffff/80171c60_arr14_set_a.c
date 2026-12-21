/* arr14_set_a @ 80171c60  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x802695ac passes each new 0x80171d28 object here. 0x80171c1c allocates
 * the points array at +0x14 and 0x80171c70 walks it up to pointCount. */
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

void fn_80171c60(Entity_8032C214 *self, int index, Entity_8032C0F4 *point) {
    self->points.data[index] = point;
}
