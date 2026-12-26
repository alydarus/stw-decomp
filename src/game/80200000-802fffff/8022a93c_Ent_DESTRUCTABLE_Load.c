/* Ent_DESTRUCTABLE_Load @ 8022a93c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_destructable.h"
void Flipbook_PlayOnce(struct Flipbook *, u8);
void Entity_set_enabled(Ent_DESTRUCTABLE *, M2C_UNK);    /* Entity_set_enabled */
void Ent_DESTRUCTABLE_DisableCollision(Ent_DESTRUCTABLE *);
/* reads a little-endian word from the stream; returns the stream after it */
u8 *Load__16Ent_DESTRUCTABLEFPUc(Ent_DESTRUCTABLE *self, u8 *in) {
    self->health = in[0];
    self->health = self->health | (in[1] << 8);
    self->health = self->health | (in[2] << 0x10);
    self->health = self->health | (in[3] << 0x18);
    if (self->health == 0) {
        Flipbook_PlayOnce(self->model, self->setup.play_mode);
        Entity_set_enabled(self, 0);
        Ent_DESTRUCTABLE_DisableCollision(self);
        self->broken = 1;
    }
    return in + 4;
}
