/* Ent_FORMATION_AREA_resolve @ 801d02e0  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   8006901c calls this on the entities of type 168 and names them ET_FORMATION_AREA (case 0xa8). 8006a218 looks an
   entity up by its id. orbit: +0x20 is the object 801efdb8 / 801efe60 work on (801efdb8 stores the entity at its +0x34;
   801efe60 stores the byte as its armed flag). */
#include "match/ctx.h"

struct Entity;
typedef struct Orbit {
    char p0[0x38];
} Orbit;
typedef struct {
    char p0[0x14];
    u32 entity_id;
    u8 armed;
    char p19[0x20 - 0x19];
    Orbit orbit;
} Ent_FORMATION_AREA;

extern char D_8035B330[];
extern struct Entity *EntityManager_get_entity_mapped(void *manager, u32 id);
extern void Formation_set_focus(Orbit *orbit, struct Entity *focus);
extern void Formation_setup(Orbit *orbit, u8 armed);

void Ent_FORMATION_AREA_resolve(Ent_FORMATION_AREA *area) {
    u32 id = area->entity_id;
    if (id != 0) {
        Formation_set_focus(&area->orbit, EntityManager_get_entity_mapped(D_8035B330, id));
    } else {
        Formation_set_focus(&area->orbit, 0);
    }
    Formation_setup(&area->orbit, area->armed);
}
