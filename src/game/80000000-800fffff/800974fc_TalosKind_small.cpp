/* TalosKind, small virtual functions @ 80097858 800974fc 80097500 80098a0c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b1d0. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098d48 80098d50 80098d58 80098d60 80098d68.
   The table comes with the first function declared in the class; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct TalosKind : CharacterKind {
    Character *character;    /* only one at a time */
    virtual void AddExisting(Character *);    /* +50 0x80097858 */
    virtual ~TalosKind();    /* +44 0x8009786c */
    virtual void Add(Character *);    /* +48 0x80097768 */
    virtual void Remove(Character *);    /* +4c 0x8009781c */
    virtual void Draw();    /* +54 0x8009744c */
    virtual void DrawShadow();    /* +58 0x800974fc */
    virtual void vf5c();    /* +5c 0x80097500 */
    virtual void UpdateAll();    /* +60 0x80097420 */
    virtual void vf64();    /* +64 0x80098a0c */
};

void TalosKind::AddExisting(Character *c) {
    if (character == 0) character = c;
}    /* 0x80097858 */
void TalosKind::DrawShadow() {}    /* 0x800974fc */
void TalosKind::vf5c() {}    /* 0x80097500 */
void TalosKind::vf64() {}    /* 0x80098a0c */
