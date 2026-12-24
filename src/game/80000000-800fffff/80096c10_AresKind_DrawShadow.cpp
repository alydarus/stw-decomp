/* DrawShadow__8AresKindFv @ 80096c10 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: vtable 0x8031B238, installed only by the constructor 80096ca4, which the factory 8005b5ac calls for type 52 only
   (CT_ARES in game_enums.h; its model folder in the table at 0x80318280 is "DATA\CHR_MDLS\MARS\").
   DrawShadow: vtable slot +0x58 of the kinds. It draws the mesh at +0x8cc, which the constructor loads from
   the file "shadow" (0x80096ca4), with the matrix that 800479a0 makes from the ground plane under the character. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x18c];
    void *bone_matrices;    /* character_generated.h +0x18c */
    char p190[0xa3];
    Bits flags233;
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
struct Mesh { char p0[0x218]; };    /* 0x8020c844 loads one from a .sam file */
extern "C" int Character_GetShadowMatrix(Character *, f32 *matrix, u8 *near);
extern "C" void fn_8020b12c(Mesh *, void *bone_matrices, f32 *matrix);
struct AresKind : CharacterKind {    /* vtable 0x8031B238 */
    char p54[0x878];
    Mesh shadow;
    Character *character[5];
    int type;
    u8 count;
    void DrawShadow();    /* vtable slot +0x58 */
};
void AresKind::DrawShadow() {
    u8 near;
    f32 matrix[17];
    Character *c;
    int i;
    if (count) {
        for (i = 0; i < 5; i++) {
            c = character[i];
            if (c && c->flags233.b2) {
                if ((u8)Character_GetShadowMatrix(c, matrix, &near)) fn_8020b12c(&shadow, c->bone_matrices, matrix);
            }
        }
    }
}
