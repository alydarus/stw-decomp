/* 8025c54c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func vm75__17Ent_ARES_FIREBALLFv */
//CPP
#include "match/as_ent_classes.h"

typedef unsigned char u8;
struct Ent_ARES_FIREBALL;
struct Band {    /* see 0x80258354 */
    char p0[0xd0];
    Ent_ARES_FIREBALL *trail;
};
extern Band *sda_m62a8;
extern "C" void Entity_remove_from_update_list(void *);
/* vtable 0x8033DF40; the places a fighter has passed, filled at 0x8025cd3c */
struct Ent_ARES_FIREBALL : Shared_Ent_ARES_FIREBALL {
    void vm75();
};
void Ent_ARES_FIREBALL::vm75() {
    sda_m62a8->trail = this;
    Entity_remove_from_update_list(this);
    x42e = 0;    /* no longer started */
}
