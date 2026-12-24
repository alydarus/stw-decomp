/* 800962d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Add__16MedusaSnakesKindFP9Character */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct OwnCharacterList {
    Character *first, *last;
    int count;
    void Add(Character *c) {
        if (!first) {
            first = last = c;
            c->prev_free = c->next_free = 0;
        } else {
            last->next_free = c;
            c->prev_free = last;
            c->next_free = 0;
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
struct MedusaSnakesKind : CharacterKind {
    char p54[0xef4];
    OwnCharacterList list;
    void Add(Character *c);    /* vtable slot +0x48 */
};
void MedusaSnakesKind::Add(Character *c) {
    f32 scale;
    list.Add(c);
    CharacterKind_GetScale(this, 26, &scale);
    Character_AttachToKind(c, this, 26, size, scale);
    c->flags5d1.b0 = 0;
}
