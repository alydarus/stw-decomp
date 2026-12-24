/* Ent_RELAY_roll_delays @ 80175be4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Rewrite of a tricked match. For every entry of the object's id list (+0x20, count +0x24) whose entity still exists
 * in the manager at 0x8035b330 and whose byte flag (+0x28) is set, draws a timer from the generator at r13-0x6630
 * with half the byte at r13-0x7ffc as the range; the other timers (+0x30) are zeroed.
 * - The timer slot is named before the draw: the Xbox partner 0x128fe0 forms &x30[i] before the call
 *   (12901c..27) and the GC loads +0x30 into a saved register before Rng_int (80175c40). Writing
 *   x30[i] = Rng_int(..) loads it after the call (14 REG); a reference to the element gives the DOL colours. */
#include "match/ctx.h"

struct EntityManager;
struct Rnd { u32 seed; };

struct Spawner_80175be4 {
    char pad0[0x20];
    u32 *ids;
    u32 count;
    u8 *armed;
    char pad2c[4];
    int *timers;
};

extern EntityManager D_8035b330;
extern "C" {
extern Rnd sda_m6630;
extern u8 sda_m7ffc;
void *EntityManager_get_entity_mapped(EntityManager *m, u32 id);
int Rng_int(Rnd *rng, int max);
}

extern "C" void Ent_RELAY_roll_delays(Spawner_80175be4 *s)
{
    for (u32 i = 0; i < s->count; i++) {
        if (EntityManager_get_entity_mapped(&D_8035b330, s->ids[i]) && s->armed[i]) {
            int &slot = s->timers[i];
            slot = Rng_int(&sda_m6630, sda_m7ffc >> 1);
        } else {
            s->timers[i] = 0;
        }
    }
}
