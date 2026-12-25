/* NemesisKind, small virtual functions @ 800927dc 800927e8 800920d4 800920d8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b6b0. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098b68 80098b70 80098b78 80098b80 80098b88.
   The table comes with the first function declared in the class; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct NemesisKind : CharacterKind {
    char p54[0x654];
    Character *character;    /* only one at a time */
    virtual void Remove(Character *);    /* +4c 0x800927dc */
    virtual void AddExisting(Character *);    /* +50 0x800927e8 */
    virtual ~NemesisKind();    /* +44 0x800925ac */
    virtual void Add(Character *);    /* +48 0x80092778 */
    virtual void Draw();    /* +54 0x80091d1c */
    virtual void DrawShadow();    /* +58 0x800920d4 */
    virtual void vf5c();    /* +5c 0x800920d8 */
    virtual void UpdateAll();    /* +60 0x80091c78 */
    virtual void vf64();    /* +64 0x80091ca4 */
};

void NemesisKind::Remove(Character *c) {
    character = 0;
}    /* 0x800927dc */
void NemesisKind::AddExisting(Character *c) {
    if (character == 0) character = c;
}    /* 0x800927e8 */
void NemesisKind::DrawShadow() {}    /* 0x800920d4 */
void NemesisKind::vf5c() {}    /* 0x800920d8 */
