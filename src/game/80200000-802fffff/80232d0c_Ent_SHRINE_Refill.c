/* Ent_SHRINE_Refill @ 80232d0c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) reload as u16 gives lhz */
#include "match/ent_shrine.h"
/* the table of the character types; behind its 85 rows stand numbers of the whole game */
extern struct { char p0[0x2cdd]; u8 health_step; char p2cde[5]; u8 power_step; } D_803C2E54;
void Ent_SHRINE_Refill(Ent_SHRINE *self) {
    f32 t;
    f32 t2;
    s16 n;
    s16 n2;
    if (self->kind == 0) {
        t = (133.0f) / (f32) D_803C2E54.health_step;
        if (t >= (0.0f)) {
            n = (s16) ((0.5f) + t);
        } else {
            n = (s16) (t - (0.5f));
        }
        self->capacity = n;
        self->left = self->capacity;
        return;
    }
    t2 = (100.0f) / (f32) D_803C2E54.power_step;
    if (t2 >= (0.0f)) {
        n2 = (s16) ((0.5f) + t2);
    } else {
        n2 = (s16) (t2 - (0.5f));
    }
    self->capacity = n2;
    self->left = self->capacity;
}
