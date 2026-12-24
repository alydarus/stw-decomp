/* Remove__9TalosKindFP9Character @ 8009781c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: vtable 0x8031B1D0, installed only by the constructor 80097504, which the factory 8005b5ac calls for type 76 only
   (CT_TALOS in game_enums.h).
   Remove: vtable slot +0x4c, as in the other kinds (80098028, 80093ff4): same call of 8018a99c for a kind with a group. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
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
extern "C" char D_803c6124[];
extern "C" void WeaponTrails_StopTemporary(void *, Character *);
struct TalosKind : CharacterKind {    /* vtable 0x8031B1D0 */
    Character *character;    /* only one at a time */
    int type;
    char p5c[0x660];
    int group;
    void Remove(Character *c);    /* vtable slot +0x4c */
};
void TalosKind::Remove(Character *c) {
    character = 0;
    if (group) WeaponTrails_StopTemporary(D_803c6124, c);
}
