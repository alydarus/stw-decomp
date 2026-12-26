/* Ent_MULTI_TRIGGER_GetPosition @ 801772d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Slot 36 (+0x98) of the Ent_TYPE_148 vtable at 8032c970 (its neighbours are Ent_MULTI_TRIGGER_reset / _vm31): picks one of
 * the entity handles listed at +0x18 (count at +0x14) with Rng_int on the shared generator and forwards to slot 36 of
 * the chosen entity, returning its result. Xbox 0x1295f0 does the same and tail-jumps to the entity's +0x90 slot.
 * Lookup as in 8002a10c (EntityManager_get_entity_mapped on D_8035b330, VO from include/match/N1/vt.h).
 * const receiver (grey area): the body only reads the object; with a mutable one MWCC schedules the generator address
 * before the +0x14 load, while the DOL loads +0x14 first (801772e4) and forms r13-0x6630 after it (801772e8). */
//CPP
#include "match/ctx.h"
#include "match/N1/vt.h"

struct EntityManager;

struct Ent_TYPE_148 {
    u8 pad0[0x14];
    int count;
    u32 *handles;
};

extern EntityManager D_8035b330;
extern int sda_m6630;
extern "C" VO *EntityManager_get_entity_mapped(EntityManager *, u32);
extern "C" int Rng_int(int *rng, int max);

extern "C" char *GetPosition__17Ent_MULTI_TRIGGERFv(const Ent_TYPE_148 *self) {
    return EntityManager_get_entity_mapped(&D_8035b330, self->handles[Rng_int(&sda_m6630, self->count - 1)])->s36();
}
