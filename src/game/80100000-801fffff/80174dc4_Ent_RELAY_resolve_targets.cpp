/* Ent_RELAY_resolve_targets @ 80174dc4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * For each of the object's `count` entity ids (+0x20), looks the entity up through EntityManager_get_entity_mapped on
 * the manager at D_8035b330 and stores the byte result of its virtual slot 49 (vtable +0xcc) in the per-id byte array
 * at +0x28, or 0 when the id maps to no entity. Xbox twin 0x128900 has the same shape.
 * Shape note: the byte slot is bound by reference before the virtual call. Evidence: the DOL loads +0x28 before the
 * bctrl (0x80174e0c) and the Xbox adds the index to it before the call (0x128925/0x12892c); a direct `state[i] = call`
 * loads the base after the call. Slot 49 is typed char * by the shared vt.h, hence the (u8)(u32) conversion. */
#include "match/ctx.h"
#include "match/N1/vt.h"

struct EntityManager;
extern EntityManager D_8035b330;
extern "C" VO *EntityManager_get_entity_mapped(EntityManager *mgr, int id);

struct Ent_RELAY {
    char p0[0x20];
    int *ids;
    u32 count;
    u8 *state;
};

extern "C" void Ent_RELAY_resolve_targets(Ent_RELAY *w)
{
    u32 i;
    VO *e;

    for (i = 0; i < w->count; i++) {
        e = EntityManager_get_entity_mapped(&D_8035b330, w->ids[i]);
        if (e) {
            u8 &slot = w->state[i];
            slot = (u8)(u32)e->s49();
        } else {
            w->state[i] = 0;
        }
    }
}
