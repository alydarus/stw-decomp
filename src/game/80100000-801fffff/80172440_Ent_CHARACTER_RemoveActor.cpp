/* 80172440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RemoveActor__13Ent_CHARACTERFUc */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/as_ent_classes.h"

typedef unsigned char u8;
typedef float f32;
/* the shared class with the member function of this file */
struct Ent_CHARACTER : Shared_Ent_CHARACTER {    /* a place where characters come into the world; constructor 0x80171d28 */
    void RemoveActor(u8 atOnce);
};
extern char D_80358f58[];    /* the character manager */
extern "C" void Entity_set_enabled(Ent_CHARACTER *, int on);    /* switches the entity on or off */
extern "C" void SpawnerBase_forget_character(void *, Character *);           /* the spawner forgets the actor */
extern "C" void ActiveCharacters_Deactivate(void *, Character *, int type, int);
extern "C" void ActiveCharacters_AddCorpse(void *, Character *, int type);
void Ent_CHARACTER::RemoveActor(u8 atOnce) {
    if (actor) {
        Entity_set_enabled(this, 0);
        if (spawner) SpawnerBase_forget_character(spawner, actor);
        if (atOnce) ActiveCharacters_Deactivate(D_80358f58, actor, actor->char_type, 1);
        else ActiveCharacters_AddCorpse(D_80358f58, actor, info->char_type);
        actor = 0;
    }
}
