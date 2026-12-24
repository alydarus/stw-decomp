/* 801724d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Reset__15Entity_8032C0F4FP5ActorUc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Spawner;
struct Actor {
    char p0[0xc4];
    int char_type;
};
struct ActorInfo {
    char p0[0x1c];
    int type;
};
struct Entity_8032C0F4 {    /* a place where characters come into the world; constructor 0x80171d28 */
    char p0[0x14];
    Vec4 pos;
    char p24[0x7c - 0x24];
    Spawner *spawner;
    ActorInfo *info;
    Actor *actor;
    void RemoveActor(u8 atOnce);
    void Reset(Actor *, u8 atOnce);    /* the actor is passed (0x80206500) and not read */
};
extern char D_80358f58[];    /* the character manager */
extern "C" void Entity_set_enabled(Entity_8032C0F4 *, int on);    /* switches the entity on or off */
extern "C" void fn_80172764(Spawner *, Actor *);           /* the spawner forgets the actor */
extern "C" void ActiveCharacters_Deactivate(void *, Actor *, int type, int);
extern "C" void ActiveCharacters_AddCorpse(void *, Actor *, int type);
inline void Entity_8032C0F4::RemoveActor(u8 atOnce) {
    if (actor) {
        Entity_set_enabled(this, 0);
        if (spawner) fn_80172764(spawner, actor);
        if (atOnce) ActiveCharacters_Deactivate(D_80358f58, actor, actor->char_type, 1);
        else ActiveCharacters_AddCorpse(D_80358f58, actor, info->type);
        actor = 0;
    }
}
void Entity_8032C0F4::Reset(Actor *, u8 atOnce) {
    Entity_set_enabled(this, 0);
    if (spawner) RemoveActor(atOnce);
}
