/* 80097f64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SingleCharacterKind_Add */
/* SingleCharacterKind::Add (members as in character_kind.h: scale from 8008e874, group for 8018a4c8). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct SingleCharacterKind { char p0[0x40]; f32 size[3]; char p4c[0xf44 - 0x4c]; int type; int group; char pf4c[0xc]; Character *character; };
extern "C" char D_80358f58[];
extern "C" char D_803c6124[];
extern "C" void Character_AttachToKind(Character *, SingleCharacterKind *, int, f32 *, f32);
extern "C" void ActiveCharacters_ReleaseCorpse(void *, Character *);
extern "C" void CharacterKind_GetScale(SingleCharacterKind *, int, f32 *);
extern "C" void WeaponTrails_SetCharacterColour(void *, Character *, int);
extern "C" char D_803a912c[];
extern "C" void QueueSet_AddCharacter(void *, Character *);
extern "C" void Add__19SingleCharacterKindFP9Character(SingleCharacterKind *o, Character *c) {
    f32 scale[3];
    if (o->character && o->character->flags233.b3) {
        ActiveCharacters_ReleaseCorpse(D_80358f58, o->character);
        o->character = 0;
    }
    o->character = c;
    CharacterKind_GetScale(o, o->type, scale);
    Character_AttachToKind(c, o, o->type, o->size, scale[0]);
    if (o->group) {
        WeaponTrails_SetCharacterColour(D_803c6124, c, o->group);
    } else {
        c->flags5d1.b0 = 0;
    }
    QueueSet_AddCharacter(D_803a912c, o->character);
}
