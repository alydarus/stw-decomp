/* 8028cdf8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Save__15Entity_8033FC90FPUcPi */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Entity;
extern "C" u8 fn_80066434(Entity *);
struct Entity {
    char p0[0x14];
};
struct Entity_8033FC90 : Entity {    /* vtable 0x8033FC90, entity type 66 */
    char p14[0x1c];
    u8 state;
    u8 x31;
    u8 triggersNeeded;
    u8 triggers;
    u8 *Save(u8 *to, int *left);
};
/* writes the three bytes that change while playing; left is the room in the buffer */
u8 *Entity_8033FC90::Save(u8 *to, int *left) {
    *left -= 3;
    to[0] = state;
    to[1] = triggers;
    to[2] = fn_80066434(this);
    return to + 3;
}
