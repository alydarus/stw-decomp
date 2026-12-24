/* 8028e2f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__16Ent_MOCAP_ENTITYFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Entity;
extern "C" void Entity_set_enabled(Entity *, int on);
struct Entity {
    char p0[0x14];
};
struct Ent_MOCAP_ENTITY : Entity {    /* vtable 0x803403DC, entity type 199 */
    char p14[0x34];
    u8 x48a : 1;
    void Start();
};
extern "C" void SoundMixer_EndMocap();    /* sets three sound volumes */
void Ent_MOCAP_ENTITY::Start() {
    x48a = 0;
    SoundMixer_EndMocap();
    Entity_set_enabled(this, 0);
}
