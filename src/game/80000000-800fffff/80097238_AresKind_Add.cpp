/* Add__8AresKindFP9Character @ 80097238  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: vtable 0x8031B238, installed only by the constructor 80096ca4, which the factory 8005b5ac calls for type 52 only
   (CT_ARES in game_enums.h; its model folder in the table at 0x80318280 is "DATA\CHR_MDLS\MARS\").
   Add: vtable slot +0x48, as in the other kinds (800962d8, 80095878). Band, leader: 80258354. scale: 8008e874 fills it
   with the size of the type, 8004423c applies it. */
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
/* the bodies that act together, reached through sda_m62a8 (Reset: 0x80258354) */
struct Band {
    int x0[50];
    Character *leader;
    void Reset();    /* 0x80258354 */
};
extern "C" Band *sda_m62a8;
extern "C" char D_803c6124[];
extern "C" void fn_8008e874(ModelTable *, int type, f32 *scale);
extern "C" void fn_8004423c(Character *, ModelTable *, int type, const f32 *size, f32 scale);
extern "C" void fn_8018a4c8(void *, Character *, int group);
struct AresKind : CharacterKind {    /* vtable 0x8031B238 */
    char p54[0xa90];
    Character *character[5];
    int type;    /* CT_ARES, set at 0x80096ca4 */
    u8 count;
    void Add(Character *c);    /* vtable slot +0x48 */
};
void AresKind::Add(Character *c) {
    f32 scale;
    for (int i = 0; i < 5; i++) {
        if (character[i] == 0) {
            character[i] = c;
            count++;
            break;
        }
    }
    fn_8008e874(this, type, &scale);
    Band *band = sda_m62a8;
    if (band->leader == 0) {
        band->Reset();
        band->leader = c;
    }
    if (c == sda_m62a8->leader) scale = 0.95f;
    fn_8004423c(c, this, type, size, scale);
    fn_8018a4c8(D_803c6124, c, 2);
}
