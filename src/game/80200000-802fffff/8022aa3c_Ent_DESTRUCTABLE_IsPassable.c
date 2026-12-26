/* Ent_DESTRUCTABLE_IsPassable @ 8022aa3c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) u32 compare of field */
#include "match/ent_destructable.h"
extern DestructableKind *sda13_m64a0;
unsigned char Entity_is_enabled_with_parents(Ent_DESTRUCTABLE *);
int IsPassable__16Ent_DESTRUCTABLEFv(Ent_DESTRUCTABLE *self) {
    if (self->health == 0) {
        const u8 *blocks = &sda13_m64a0[self->setup.kind].blocks_when_broken;
        return *blocks == 0;
    }
    return (Entity_is_enabled_with_parents(self) & 0xff) == 0;
}
