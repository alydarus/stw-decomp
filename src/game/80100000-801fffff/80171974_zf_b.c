/* zf_b @ 80171974  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80171800 identifies Entity_8032C334. GC 80171890/8017454c initialise data and count at +0x20/+0x24.
 * 80066840 sets active at +0x1c. 80171c70 and 80171cd0 walk the spawn points of Entity_8032C214.
 * The loop advances the index by 1 and the byte offset by 4.
 * GC 801719a4 copies the zero index into the byte offset before the indexed pointer load. */
#include "match/ctx.h"

typedef struct Entity_8032C214 Entity_8032C214;
typedef struct {
    char pad[0x1c];
    u8 active;
    Entity_8032C214 **data;
    u32 count;
} Entity_8032C334;

u8 fn_80066434(Entity_8032C334 *);
void fn_80171c70(Entity_8032C214 *);
void fn_80066840(Entity_8032C334 *);

static inline void each(Entity_8032C334 *entity, u32 start) {
    u32 i = start;
    u32 offset = start;

    for (; i < entity->count; i++, offset += sizeof(*entity->data)) {
        fn_80171c70(*(Entity_8032C214 **)((char *)entity->data + offset));
    }
}

void fn_80171974(Entity_8032C334 *entity) {
    if (fn_80066434(entity) && !entity->active) {
        each(entity, 0);
        fn_80066840(entity);
    }
}
