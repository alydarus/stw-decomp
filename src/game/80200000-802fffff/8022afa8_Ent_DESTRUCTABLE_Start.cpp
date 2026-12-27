/* Ent_DESTRUCTABLE_Start @ 8022afa8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) base + i*S + off (left assoc) gives addi+lbzx */
#include "match/N1/vt.h"
#include "match/ent_destructable.h"
extern DestructableKind *sda13_m64a0;
extern "C" void Flipbook_Restart(Flipbook *);
extern "C" void Flipbook_Pause(Flipbook *);
extern "C" unsigned char Entity_is_enabled_with_parents(Ent_DESTRUCTABLE *);
extern "C" void Entity_set_enabled(Ent_DESTRUCTABLE *, int);
extern "C" void Ent_DESTRUCTABLE_EnableCollision(Ent_DESTRUCTABLE *);
extern "C" void Ent_DESTRUCTABLE_DisableCollision(Ent_DESTRUCTABLE *);
extern "C" void Start__16Ent_DESTRUCTABLEFv(Ent_DESTRUCTABLE *self) {
    self->health = sda13_m64a0[self->setup.kind].health;
    const float *delay = &sda13_m64a0[self->setup.kind].break_delay;
    self->break_delay = *delay;
    Flipbook_Restart(self->model);
    Flipbook_Pause(self->model);
    self->explodes = 0;
    self->broken = 0;
    self->breaker = 0;
    VO *sound = (VO *)self->sound;
    if (sound != 0) sound->s5();
    Entity_set_enabled(self, 1);
    self->time = 0.0f;
    if (Entity_is_enabled_with_parents(self) != 0) { Ent_DESTRUCTABLE_EnableCollision(self); return; }
    Ent_DESTRUCTABLE_DisableCollision(self);
}
