/* CyclopsKind, small virtual functions @ 80095ca8 80095cb4 800959ac 800959b0 80098a18  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b370. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098ca8 80098cb0 80098cb8 80098cc0 80098cc8.
   The table comes with the first function declared in the class; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct CyclopsKind : CharacterKind {
    Character *character;    /* only one at a time */
    virtual void Remove(Character *);    /* +4c 0x80095ca8 */
    virtual void AddExisting(Character *);    /* +50 0x80095cb4 */
    virtual ~CyclopsKind();    /* +44 0x80095b50 */
    virtual void Add(Character *);    /* +48 0x80095c44 */
    virtual void Draw();    /* +54 0x8009592c */
    virtual void DrawShadow();    /* +58 0x800959ac */
    virtual void vf5c();    /* +5c 0x800959b0 */
    virtual void UpdateAll();    /* +60 0x80095900 */
    virtual void vf64();    /* +64 0x80098a18 */
};

void CyclopsKind::Remove(Character *c) {
    character = 0;
}    /* 0x80095ca8 */
void CyclopsKind::AddExisting(Character *c) {
    if (character == 0) character = c;
}    /* 0x80095cb4 */
void CyclopsKind::DrawShadow() {}    /* 0x800959ac */
void CyclopsKind::vf5c() {}    /* 0x800959b0 */
void CyclopsKind::vf64() {}    /* 0x80098a18 */
