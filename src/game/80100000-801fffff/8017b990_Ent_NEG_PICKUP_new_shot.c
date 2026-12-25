/* Ent_NEG_PICKUP_new_shot @ 8017b990  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ent_classes.h"
/* 0x4c bytes, 8017c8e4 */
struct Shot { char p0[0x30]; u8 ready : 1, flying : 1, b2 : 6; char p31[0x4c - 0x31]; };
u8 Entity_is_enabled_with_parents(struct Ent_NEG_PICKUP *);
void Entity_set_enabled(struct Ent_NEG_PICKUP *, int);
int NegPickupShot_Init(struct Shot *, void *, void *, void *);
int Ent_NEG_PICKUP_new_shot(struct Ent_NEG_PICKUP *p, void *a, void *b, void *c) {
    int i;
    if (!Entity_is_enabled_with_parents(p)) Entity_set_enabled(p, 1);
    for (i = 0; (u8)i < 6; i++) {
        struct Shot *shots = (struct Shot *)p->shots;
        struct Shot *shot = &shots[(u8)i];
        if (!shot->flying) {
            NegPickupShot_Init(shot, a, b, c);
            return i;
        }
    }
    return 0;
}
