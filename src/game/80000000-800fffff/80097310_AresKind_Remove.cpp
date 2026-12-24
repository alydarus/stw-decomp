/* Remove__8AresKindFP9Character @ 80097310  EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: vtable 0x8031B238, installed only by the constructor 80096ca4, which the factory 8005b5ac calls for type 52 only
   (CT_ARES in game_enums.h; its model folder in the table at 0x80318280 is "DATA\CHR_MDLS\MARS\").
   Remove: vtable slot +0x4c, as in the other kinds (80098028, 80093ff4). Band, leader: 80258354. */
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
};
extern "C" void Ares_RemoveEffects(Band *);    /* ends the three effect slots at +0xdc, +0xe8, +0xf4 */
extern "C" Band *sda_m62a8;
struct AresKind : CharacterKind {    /* vtable 0x8031B238 */
    char p54[0xa90];
    Character *character[5];
    int type;    /* CT_ARES, set at 0x80096ca4 */
    u8 count;
    void Remove(Character *c);    /* vtable slot +0x4c */
};
void AresKind::Remove(Character *c) {
    Band *band = sda_m62a8;
    if (band->leader == c) {
        band->leader = 0;
        Ares_RemoveEffects(band);
    }
    for (int i = 0; i < 5; i++) {
        if (character[i] == c) {
            character[i] = 0;
            count--;
            break;
        }
    }
}
