/* Ent_DESTRUCTABLE_CanBeHitByMissile @ 8022a5f0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ((u8*)tab + i*0x1c)[off] gives lbzx with folded index */
#include "match/ent_destructable.h"
extern DestructableKind *sda13_m64a0;
u8 HittableObject_IsAlive(Ent_DESTRUCTABLE *);
s32 CanBeHitByMissile__16Ent_DESTRUCTABLEFv(Ent_DESTRUCTABLE *self) {
    s32 can = 0;
    if (HittableObject_IsAlive(self) != 0) {
        const u8 *hit = &sda13_m64a0[self->setup.kind].hit_by_missile;
        if (*hit != 0) can = 1;
    }
    return can;
}
