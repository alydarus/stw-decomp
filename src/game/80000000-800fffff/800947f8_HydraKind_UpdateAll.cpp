/* UpdateAll__9HydraKindFv @ 800947f8  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class name: 8005b5ac makes this class (vtable 0x8031b4a8) for types 1, 38, 39, 67, 68 and 69, the CT_HYDRA* types
   (include/include/game_enums.h). Methods by table slot, from the bodies of the sibling classes. */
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
extern "C" void fn_800473c8(Character *);
extern "C" void fn_80047550(Character *);
struct HydraKind : CharacterKind {
    CharacterList list;
    void UpdateAll();    /* vtable slot +0x60 */
};
void HydraKind::UpdateAll() {
    if (list.count) {
        for (Character *c = list.first; c; c = c->next) {
            if (c->type != 69 && c->type != 38) {
                fn_80047550(c);
            } else {
                fn_800473c8(c);
            }
        }
    }
}
