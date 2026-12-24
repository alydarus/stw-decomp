/* 800941c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func UpdateAll__13Kind_8031B578Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Character {
    char p0[0x608];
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
extern "C" void Character_UpdatePose(Character *);
struct Kind_8031B578 : CharacterKind {
    char p54[0x4];
    CharacterList list;
    void UpdateAll();    /* vtable slot +0x60 */
};
void Kind_8031B578::UpdateAll() {
    if (list.count) {
        for (Character *c = list.first; c; c = c->next) Character_UpdatePose(c);
    }
}
