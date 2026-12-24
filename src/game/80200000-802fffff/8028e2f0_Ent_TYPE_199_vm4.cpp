/* 8028e2f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__15Entity_803403DCFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Entity;
extern "C" void Entity_set_enabled(Entity *, int on);
struct Entity {
    char p0[0x14];
};
struct Entity_803403DC : Entity {    /* vtable 0x803403DC, entity type 199 */
    char p14[0x34];
    u8 x48a : 1;
    void Update();
};
extern "C" void fn_8015a9b8();    /* sets three sound volumes */
void Entity_803403DC::Update() {
    x48a = 0;
    fn_8015a9b8();
    Entity_set_enabled(this, 0);
}
