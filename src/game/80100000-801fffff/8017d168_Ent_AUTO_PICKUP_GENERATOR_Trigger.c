/* Ent_AUTO_PICKUP_GENERATOR_Trigger @ 8017d168  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Ent171 { u8 x0[0x34]; f32 time; } Ent171;
u8 Entity_is_enabled(Ent171 *);
void Trigger__25Ent_AUTO_PICKUP_GENERATORFP15EntityInterface(Ent171 *e) {
    if (Entity_is_enabled(e) != 0) {
        e->time = 0.0f;
    }
}
