/* 80093f24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Add__13Kind_8031B578FP9Character */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x5d1];
    Bits flags5d1;
    char p5d2[0x32];
    Character *prev;
    Character *next;
};
struct CharacterList {
    Character *first, *last;
    u32 count;
    void Add(Character *c) {
        if (!first) {
            first = last = c;
            c->prev = c->next = 0;
        } else {
            last->next = c;
            c->prev = last;
            c->next = 0;
            last = c;
        }
        count++;
    }
};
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
extern "C" void CharacterKind_GetScale(ModelTable *, int type, f32 *scale);
extern "C" void Character_AttachToKind(Character *, ModelTable *, int type, const f32 *size, f32 scale);
extern "C" char D_803C6124[];
extern "C" void WeaponTrails_SetCharacterColour(void *, Character *, int);
struct Kind_8031B578 : CharacterKind {
    char p54[0x4];
    CharacterList list;
    int type;
    int group;
    void Add(Character *c);    /* vtable slot +0x48 */
};
void Kind_8031B578::Add(Character *c) {
    f32 scale;
    list.Add(c);
    CharacterKind_GetScale(this, type, &scale);
    Character_AttachToKind(c, this, type, size, scale);
    if (group) {
        WeaponTrails_SetCharacterColour(D_803C6124, c, group);
    } else {
        c->flags5d1.b7 = 0;
    }
}
