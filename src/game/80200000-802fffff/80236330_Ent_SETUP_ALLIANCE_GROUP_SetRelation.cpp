/* 80236330 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetRelation__24Ent_SETUP_ALLIANCE_GROUPFUcUc */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Ent_SETUP_ALLIANCE_GROUP {
    char p0[0x14];
    u8 value[18];    /* cleared in 0x80236178, filled from 1 to 17 in 0x8026b528 */
    void SetRelation(u8 index, u8 to);
};
void Ent_SETUP_ALLIANCE_GROUP::SetRelation(u8 index, u8 to) {
    if (index && to) value[index] = to;
}
