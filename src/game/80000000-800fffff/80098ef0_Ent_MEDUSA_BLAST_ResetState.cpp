/* 80098ef0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ResetState__16Ent_MEDUSA_BLASTFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Ent_MEDUSA_BLAST;
extern "C" void Entity_remove_from_update_list(Ent_MEDUSA_BLAST *);
struct Ent_MEDUSA_BLAST {    /* vtable 0x8031B72C */
    char p0[0x40];
    void *x40;
    char p44[0x8];
    Bits flags4c;
    void ResetState();    /* vtable slot +0x94 */
};
void Ent_MEDUSA_BLAST::ResetState() {
    x40 = 0;
    flags4c.b4 = 0;
    Entity_remove_from_update_list(this);
}
