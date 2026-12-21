/* EntLoad_TYPE_53_helper1 @ 80227924  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8026b77c constructs vtable 8033a1d8. 80227924 stores both copies of the
   starting value. 802279b4/80227a00 adjust +1c and write it only while +20 is set.
   800ab4d8 writes the indexed byte at +84, and 800ab510 clears it. */
#include "match/ctx.h"

typedef struct Entity_8033A1D8 {
    char base[0x14];
    u8 index;
    s32 initialValue;
    s32 value;
    u8 active;
} Entity_8033A1D8;

void fn_80227924(Entity_8033A1D8 *entity, u8 index, s32 value) {
    entity->index = index;
    entity->value = value;
    entity->initialValue = value;
}
