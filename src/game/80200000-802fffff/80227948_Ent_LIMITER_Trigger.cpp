/* Trigger__11Ent_LIMITERFP15EntityInterface @ 80227948  EXACT with GC/2.7 -O4,s (variant boolst) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8026b77c constructs vtable 8033a1d8. 80227924 stores both copies of the
   starting value. 802279b4/80227a00 adjust +1c and write it only while +20 is set.
   800ab4d8 writes the indexed byte at +84, and 800ab510 clears it. */
//CPP
#include "match/ctx.h"

typedef struct Entity_8033A1D8 {
    char base[0x14];
    u8 index;
    s32 initialValue;
    s32 value;
    bool active;
} Entity_8033A1D8;

extern "C" {
extern char D_8038CA98[];
void *AllianceGroups_SetLimit(void *, int, int);
void *AllianceGroups_ClearLimit(void *, int);

void Trigger__11Ent_LIMITERFP15EntityInterface(Entity_8033A1D8 *entity) {
    if (!entity->active) {
        AllianceGroups_SetLimit(D_8038CA98, entity->index, entity->value);
    } else {
        AllianceGroups_ClearLimit(D_8038CA98, entity->index);
    }
    entity->active = !entity->active;
}
}
