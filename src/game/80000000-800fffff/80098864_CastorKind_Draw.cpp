/* Draw__10CastorKindFv @ 80098864  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: vtable 0x8031B100, installed only by the constructor 80098304, which the factory 8005b5ac calls for type 14 only
   (CT_CASTOR in game_enums.h; its model folder in the table at 0x80318280 is "DATA\CHR_MDLS\CASTOR\"). The mesh it adds
   is the first of the three files "spear0", "spear1", "spear2" that the constructor loads. */
//CPP
/* Also the entry 80098d78 of its first interface table (this - 0x2c, then Draw); the other four are those of SingleCharacterKind. */
#include "match/character_kind_classes.h"

struct Mesh { char p0[0x218]; };    /* 0x8020c844 loads one from a .sam file */
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
/* fields of the character, as in character_generated.h */
struct CharacterView {
    char p0[0x18c];
    void *bone_matrices;
    char p190[0xa3];
    Bits flags233;
};
struct SingleCharacterKind : CharacterKind {    /* vtable 0x8031B168 */
    char p54[0xf04];
    CharacterView *character;    /* only one at a time */
    virtual void vf5c();                 /* +5c 0x80098a04 */
    virtual ~SingleCharacterKind();            /* +44 0x80097df8 */
    virtual void Add(Character *);       /* +48 0x80097f64 */
    virtual void Remove(Character *);    /* +4c 0x80098028 */
    virtual void AddExisting(Character *);      /* +50 0x80098088 */
    virtual void Draw();                 /* +54 0x8009809c */
    virtual void DrawShadow();           /* +58 0x80098258 */
    virtual void UpdateAll();            /* +60 0x800982c4 */
    virtual void vf64();                 /* +64 0x80098a08 */
};
struct CastorKind : SingleCharacterKind {    /* vtable 0x8031B100 */
    Mesh spear[3];
    virtual void Draw();                 /* +54 */
    virtual ~CastorKind();               /* +44 0x8009868c */
};
extern "C" void CharacterMesh_Draw(Mesh *, void *bone_matrices, int, int);
void CastorKind::Draw() {
    if (character) {
        SingleCharacterKind::Draw();
        if (character->flags233.b2) CharacterMesh_Draw(&spear[0], character->bone_matrices, 1, 0);
    }
}
