/* 801724d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnActorFinished__13Ent_CHARACTERFP9CharacterUc */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Spawner;
struct ActorInfo {
    char p0[0x1c];
    int type;
};
struct Ent_CHARACTER {    /* a place where characters come into the world; constructor 0x80171d28 */
    char p0[0x14];
    V4 pos;
    char p24[0x7c - 0x24];
    Spawner *spawner;
    ActorInfo *info;
    Character *actor;
    void RemoveActor(u8 atOnce);
    void OnActorFinished(Character *, u8 atOnce);    /* the actor is passed (0x80206500) and not read */
};
extern char D_80358f58[];    /* the character manager */
extern "C" void Entity_set_enabled(Ent_CHARACTER *, int on);    /* switches the entity on or off */
extern "C" void SpawnerBase_forget_character(Spawner *, Character *);           /* the spawner forgets the actor */
extern "C" void ActiveCharacters_Deactivate(void *, Character *, int type, int);
extern "C" void ActiveCharacters_AddCorpse(void *, Character *, int type);
inline void Ent_CHARACTER::RemoveActor(u8 atOnce) {
    if (actor) {
        Entity_set_enabled(this, 0);
        if (spawner) SpawnerBase_forget_character(spawner, actor);
        if (atOnce) ActiveCharacters_Deactivate(D_80358f58, actor, actor->char_type, 1);
        else ActiveCharacters_AddCorpse(D_80358f58, actor, info->type);
        actor = 0;
    }
}
void Ent_CHARACTER::OnActorFinished(Character *, u8 atOnce) {
    Entity_set_enabled(this, 0);
    if (spawner) RemoveActor(atOnce);
}
