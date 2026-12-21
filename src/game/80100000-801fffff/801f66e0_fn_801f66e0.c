/* fn_801f66e0 @ 801f66e0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f63b8 names the arrays at +0x20, +0x28 and +0x30: radar pulse times (803036ab),
 * timers (803036bd), targets (803036d0). 80049b80 and 8006b7dc store the count after the pointer.
 * 800c8edc and 800c8f38 scan the same 26 radar entries as 800c6618 (stride 0x68). */
/* Xbox pair 0x131780 (virtual): for each of the +0x24 entries with a non-zero +0x20 value, once the
   D_80360434 time passes the +0x28 time the entity with the +0x30 id (EntityManager 0x343c90 -> 0x133390) is passed
   with the global object's table (+0x1f8 here, +0x210 off 0x335c74 there) to 800c8f38; an entry not yet due keeps
   the object alive, else it removes itself (tail call 0x115910 / 800668a0).
   Prototypes by the binary (issue #14): 8006a218 returns the entity (result of its vtable +0x80 call) and
   800c8f38 walks 0x1a records of 0x68 bytes comparing that word with +0x10 (and negates +0x8 when below zero),
   so both take/return pointers here. */
#include "match/ctx.h"

typedef struct T0 {
    f32 x0;
    f32 x4;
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
extern void negate_if_neg(Rec *tab, void *key);
extern void Entity_remove_from_update_list(O_801f66e0 *o);

void fn_801f66e0(O_801f66e0 *o) {
    u8 done = 1;
    u32 i;

    for (i = 0; i < o->count; i++) {
        if (o->times[i]) {
            if (o->timers[i] < D_80360434.x0) {
                negate_if_neg(sda_m7504->tab, EntityManager_get_entity_mapped(&D_8035b330, o->targets[i]));
            } else {
                done = 0;
            }
        }
    }
    if (done) {
        Entity_remove_from_update_list(o);
    }
}
