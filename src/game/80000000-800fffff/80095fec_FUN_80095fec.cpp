/* 80095fec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Draw__13Kind_8031B308Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { f32 x, y, z, w; };
struct Character {
    char p0[0x18c];
    int skin;    /* handed to the draw functions */
    char p190[0x48];
    Vec4 x1d8;
    char p1e8[0x4b];
    Bits flags233;
    char p234[0x3d4];
    Character *next;
    char p60c[0x834];
    char xe40[4];
};
struct CharacterList {
    Character *first, *last;
    int count;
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
struct TextureSet;
struct TextureRef { TextureSet *set; int index; };
extern "C" void fn_800845c0(TextureSet *, int index);
extern "C" void fn_800e1fa8(void *, int);
extern "C" int fn_8020e020(void *, int skin, const Vec4 *, int, int);
struct Kind_8031B308 : CharacterKind {
    char p54[0x8];
    TextureRef *texture;
    char x60[4];
    char p64[0xee4];
    CharacterList list;
    void Draw();    /* vtable slot +0x54 */
};
void Kind_8031B308::Draw() {
    if (list.count) {
        if (texture) fn_800845c0(texture->set, texture->index);
        for (Character *c = list.first; c; c = c->next) {
            if (c->flags233.b2) {
                fn_800e1fa8(c->xe40, 0);
                fn_8020e020(x60, c->skin, &c->x1d8, 0, 1);
            }
        }
    }
}
