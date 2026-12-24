/* 80171fd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func unreachable_off__13Ent_CHARACTERFv */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Spawner;
struct ActorInfo;
struct Actor;
struct Ent_CHARACTER {    /* a place where characters come into the world; constructor 0x80171d28 */
    char p0[0x14];
    Vec4 pos;
    char p24[0x7c - 0x24];
    Spawner *spawner;
    ActorInfo *info;
    Actor *actor;
    void unreachable_off();
};
extern "C" void Character_SetInvincible(Actor *, int);
void Ent_CHARACTER::unreachable_off() {
    if (actor) Character_SetInvincible(actor, 0);
}
