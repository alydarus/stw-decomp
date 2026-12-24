/* 800947f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func UpdateAll__13Kind_8031B4A8Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Character {
    char p0[0xc4];
    int type;
    char pc8[0x540];
    Character *next;
};
struct CharacterList {
    Character *first, *last;
    u32 count;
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
extern "C" void Character_UpdatePoseVariant2(Character *);
extern "C" void Character_UpdatePoseFull(Character *);
struct Kind_8031B4A8 : CharacterKind {
    CharacterList list;
    void UpdateAll();    /* vtable slot +0x60 */
};
void Kind_8031B4A8::UpdateAll() {
    if (list.count) {
        for (Character *c = list.first; c; c = c->next) {
            if (c->type != 69 && c->type != 38) {
                Character_UpdatePoseFull(c);
            } else {
                Character_UpdatePoseVariant2(c);
            }
        }
    }
}
