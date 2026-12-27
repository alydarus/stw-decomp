/* Ent_RADAR_PULSE_Think @ 801f66e0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the clock as in 801ede30. */
/* Xbox pair 0x131780 (virtual): for each of the +0x24 entries with a non-zero +0x20 value, once the
   D_80360434 time passes the +0x28 time the entity with the +0x30 id (EntityManager 0x343c90 -> 0x133390) is passed
   with the global object's table (+0x1f8 here, +0x210 off 0x335c74 there) to 800c8f38; an entry not yet due keeps
   the object alive, else it removes itself (tail call 0x115910 / 800668a0).
   Prototypes by the binary (issue #14): 8006a218 returns the entity (result of its vtable +0x80 call) and
   800c8f38 walks 0x1a records of 0x68 bytes comparing that word with +0x10 (and negates +0x8 when below zero),
   so both take/return pointers here. */
#include "match/ctx.h"

typedef struct T0 {
    f32 now;
    f32 step;
    f32 x8;
} T0;

typedef struct EntityManager {
    char pad0[0x3f50];
} EntityManager;

typedef struct Rec {
    char pad0[8];
    f32 x8;
    char padc[4];
    void *x10;
    char pad14[0x68 - 0x14];
} Rec;

typedef struct Holder {
    char pad0[0x1f8];
    Rec tab[0x1a];
} Holder;

typedef struct O_801f66e0 {
    char pad0[0x20];
    f32 *times;
    u32 count;
    f32 *timers;
    char pad2c[4];
    s32 *targets;
} O_801f66e0;

extern T0 D_80360434;
extern EntityManager D_8035b330;
extern Holder *sda_m7504;
extern void *EntityManager_get_entity_mapped(EntityManager *m, s32 id);
extern void Radar_StopPulse(Rec *tab, void *key);
extern void Entity_remove_from_update_list(O_801f66e0 *o);

void Think__15Ent_RADAR_PULSEFv(O_801f66e0 *o) {
    u8 done = 1;
    u32 i;

    for (i = 0; i < o->count; i++) {
        if (o->times[i]) {
            if (o->timers[i] < D_80360434.now) {
                Radar_StopPulse(sda_m7504->tab, EntityManager_get_entity_mapped(&D_8035b330, o->targets[i]));
            } else {
                done = 0;
            }
        }
    }
    if (done) {
        Entity_remove_from_update_list(o);
    }
}
