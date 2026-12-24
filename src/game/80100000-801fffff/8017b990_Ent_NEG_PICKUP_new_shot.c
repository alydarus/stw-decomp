/* Ent_NEG_PICKUP_new_shot @ 8017b990  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* 0x4c bytes, 8017c8e4 */
struct Shot { char p0[0x30]; u8 ready : 1, flying : 1, b2 : 6; char p31[0x4c - 0x31]; };
struct Ent_NEG_PICKUP { char p0[0x20]; struct Shot shot[6]; };
u8 fn_80066434(struct Ent_NEG_PICKUP *);
void Entity_set_enabled(struct Ent_NEG_PICKUP *, int);
int NegPickupShot_Init(struct Shot *, void *, void *, void *);
int Ent_NEG_PICKUP_new_shot(struct Ent_NEG_PICKUP *p, void *a, void *b, void *c) {
    int i;
    if (!fn_80066434(p)) Entity_set_enabled(p, 1);
    for (i = 0; (u8)i < 6; i++) {
        struct Shot *shots = p->shot;
        struct Shot *shot = &shots[(u8)i];
        if (!shot->flying) {
            NegPickupShot_Init(shot, a, b, c);
            return i;
        }
    }
    return 0;
}
