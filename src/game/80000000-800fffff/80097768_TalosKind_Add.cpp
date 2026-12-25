/* 80097768 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TalosKind_Add */
/* TalosKind::Add (class table 8031b1d0; members as in character_kind.h: scale from 8008e874, group for 8018a4c8). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct TalosKind { char p0[0x40]; f32 size[3]; char p4c[8]; Character *character; int type; char p5c[0x660]; int group; };
extern "C" char D_80358f58[];
extern "C" char D_803c6124[];
extern "C" void Character_AttachToKind(Character *, TalosKind *, int, f32 *, f32);
extern "C" void ActiveCharacters_ReleaseCorpse(void *, Character *);
extern "C" void CharacterKind_GetScale(TalosKind *, int, f32 *);
extern "C" void WeaponTrails_SetCharacterColour(void *, Character *, int);
extern "C" void Add__9TalosKindFP9Character(TalosKind *o, Character *c) {
    f32 scale[3];
    if (o->character && o->character->flags233.b3) {
        ActiveCharacters_ReleaseCorpse(D_80358f58, o->character);
        o->character = 0;
    }
    o->character = c;
    CharacterKind_GetScale(o, o->type, scale);
    Character_AttachToKind(o->character, o, o->type, o->size, scale[0]);
    if (o->group) {
        WeaponTrails_SetCharacterColour(D_803c6124, c, o->group);
    } else {
        c->flags5d1.b0 = 0;
    }
}
