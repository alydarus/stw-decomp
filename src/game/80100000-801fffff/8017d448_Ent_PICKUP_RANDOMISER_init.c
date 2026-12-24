/* Ent_PICKUP_RANDOMISER_init @ 8017d448  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
#include "match/entity_base.h"
/* entity type 213: copies its twelve setup words */
typedef struct Ent213 { EntBase base; s32 w[12]; } Ent213;
void Ent_PICKUP_RANDOMISER_init(Ent213 *e, const s32 *s) {
    e->w[0] = s[0];
    e->w[1] = s[1];
    e->w[2] = s[2];
    e->w[3] = s[3];
    e->w[4] = s[4];
    e->w[5] = s[5];
    e->w[6] = s[6];
    e->w[7] = s[7];
    e->w[8] = s[8];
    e->w[9] = s[9];
    e->w[10] = s[10];
    e->w[11] = s[11];
}
