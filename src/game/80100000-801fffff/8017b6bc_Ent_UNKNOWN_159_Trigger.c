/* Ent_UNKNOWN_159_Trigger @ 8017b6bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80171d28 initialises the u16 Entity id at +4. GC 80066f40 uses it to index the entity manager table. */
#include "match/ctx.h"

typedef struct {
    char pad[4];
    u16 id;
} Entity;

extern char D_8035B330[];
void fn_80066f40(void *manager, int id, int arg);

void fn_8017b6bc(Entity *entity, s32 arg) {
    u16 id = entity->id;

    if (id != 0) {
        fn_80066f40(D_8035B330, id, arg);
    }
}
