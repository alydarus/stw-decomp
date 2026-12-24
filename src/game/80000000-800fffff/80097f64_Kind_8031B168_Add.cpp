/* 80097f64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Kind_8031B168_Add */
/* Kind_8031B168::Add (members as in character_kind.h: scale from 8008e874, group for 8018a4c8). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character { char p0[0x233]; Bits flags233; char p234[0x39d]; Bits flags5d1; };
struct Kind_8031B168 { char p0[0x40]; f32 size[3]; char p4c[0xf44 - 0x4c]; int type; int group; char pf4c[0xc]; Character *character; };
extern "C" char D_80358f58[];
extern "C" char D_803c6124[];
extern "C" void Character_AttachToKind(Character *, Kind_8031B168 *, int, f32 *, f32);
extern "C" void ActiveCharacters_ReleaseCorpse(void *, Character *);
extern "C" void CharacterKind_GetScale(Kind_8031B168 *, int, f32 *);
extern "C" void WeaponTrails_SetCharacterColour(void *, Character *, int);
extern "C" char D_803a912c[];
extern "C" void fn_8015bcbc(void *, Character *);
extern "C" void Kind_8031B168_Add(Kind_8031B168 *o, Character *c) {
    f32 scale[3];
    if (o->character && o->character->flags233.b4) {
        ActiveCharacters_ReleaseCorpse(D_80358f58, o->character);
        o->character = 0;
    }
    o->character = c;
    CharacterKind_GetScale(o, o->type, scale);
    Character_AttachToKind(c, o, o->type, o->size, scale[0]);
    if (o->group) {
        WeaponTrails_SetCharacterColour(D_803c6124, c, o->group);
    } else {
        c->flags5d1.b7 = 0;
    }
    fn_8015bcbc(D_803a912c, o->character);
}
