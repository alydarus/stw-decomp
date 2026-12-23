/* 80172bb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Stop__15Entity_8032BE8CFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Entity_8032BE8C {    /* vtable 0x8032BE8C */
    char p0[0x58];
    int x58;
    char p5c[4];
    u8 x60, x61;
    void Stop();
};
extern "C" void Entity_remove_from_update_list(Entity_8032BE8C *);    /* takes the entity out of the list of active ones */
void Entity_8032BE8C::Stop() {
    x58 = 0;
    x61 = 0;
    x60 = 1;
    Entity_remove_from_update_list(this);
}
