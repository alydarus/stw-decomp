/* 80098028 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Remove__19SingleCharacterKindFP9Character */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct ModelTable { void *model[10]; u8 x28; };
struct Interface1 { virtual void a(); };
struct Interface2 { virtual void a(); };
struct Interface3 { virtual void a(); };
struct Interface4 { virtual void a(); };
struct Interface5 { virtual void a(); };
/* constructor 0x8008e79c: the model table, five interface tables at +0x2c .. +0x3c, its own table at +0x50 */
struct CharacterKind : ModelTable, Interface1, Interface2, Interface3, Interface4, Interface5 {
    f32 size[3];
    u8 x4c, x4d;
    virtual ~CharacterKind();
};
extern "C" char D_803C6124[];
extern "C" char D_803A912C[];
extern "C" void QueueSet_RemoveCharacter(void *, Character *);
extern "C" void WeaponTrails_StopTemporary(void *, Character *);
struct SingleCharacterKind : CharacterKind {
    char p54[0xef4];
    int group;
    char pf4c[0xc];
    Character *character;    /* only one at a time */
    void Remove(Character *c);    /* vtable slot +0x4c */
};
void SingleCharacterKind::Remove(Character *c) {
    QueueSet_RemoveCharacter(D_803A912C, character);
    character = 0;
    if (group) WeaponTrails_StopTemporary(D_803C6124, c);
}
