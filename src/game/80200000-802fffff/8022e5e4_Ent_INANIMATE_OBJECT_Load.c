/* Ent_INANIMATE_OBJECT_Load @ 8022e5e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Ent_INANIMATE_OBJECT {
    char p0[0x34];
    u32 health;
} Ent_INANIMATE_OBJECT;
void Entity_set_enabled(Ent_INANIMATE_OBJECT *, int);
/* reads the health, a little-endian word, from the stream and returns the place after it (the counterpart of Save 8022e668) */
u8 *Load__20Ent_INANIMATE_OBJECTFPUc(Ent_INANIMATE_OBJECT *self, u8 *in) {
    self->health = in[0];
    self->health = self->health | (in[1] << 8);
    self->health = self->health | (in[2] << 0x10);
    self->health = self->health | (in[3] << 0x18);
    if (self->health == 0) {
        Entity_set_enabled(self, 0);
    }
    return in + 4;
}
