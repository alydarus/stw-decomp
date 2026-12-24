/* Add__18DummyCollisionKindFP9Character @ 800951a0  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class name: 8005b5ac makes this class (vtable 0x8031b440) for types 63 and 72, the CT_DUMMY_COLLISION* types
   (include/include/game_enums.h). Methods by table slot, from the bodies of the sibling classes. */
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
extern "C" void Character_AttachToKind(Character *, ModelTable *, int type, const f32 *size, f32 scale);
struct DummyCollisionKind : CharacterKind {
    char p54[0x21c];
    OwnCharacterList list;
    int type;
    void Add(Character *c);    /* vtable slot +0x48 */
};
void DummyCollisionKind::Add(Character *c) {
    list.Add(c);
    Character_AttachToKind(c, this, type, size, 1.0f);
    c->flags5d1.b0 = 0;
}
