/* Trigger__13Ent_COLLISIONFP15EntityInterface @ 8022a19c  EXACT with GC/2.7 -O4,s (variant boolst) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8026c08c passes an index and a boolean to 8022a128. 8022a138 restores +14 to +15,
   which 8022a284 passes to Entity_set_enabled (80066724). 800dc8c0/800dc984 index
   their table with +18 and clear/set the corresponding entries. */
//CPP
#include "match/ctx.h"

typedef struct Entity_8033A968 {
    char base[0x14];
    u8 initialEnabled;
    bool enabled;
    s32 tableIndex;
} Entity_8033A968;

extern "C" {
void Ent_COLLISION_ApplyEnabled(Entity_8033A968 *);

void Trigger__13Ent_COLLISIONFP15EntityInterface(Entity_8033A968 *entity) {
    entity->enabled = !entity->enabled;
    Ent_COLLISION_ApplyEnabled(entity);
}
}
