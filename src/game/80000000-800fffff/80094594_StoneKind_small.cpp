/* StoneKind, small virtual functions @ 80094594 80094598 80094604 800947f4 80098a28  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b510. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098c08 80098c10 80098c18 80098c20 80098c28.
   The table comes with the first function declared in the class; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct StoneKind : CharacterKind {
    char p54[0x4];
    CharacterList list;
    virtual void Add(Character *);    /* +48 0x80094594 */
    virtual void Remove(Character *);    /* +4c 0x80094598 */
    virtual void AddExisting(Character *);    /* +50 0x80094604 */
    virtual ~StoneKind();    /* +44 0x800943bc */
    virtual void Draw();    /* +54 0x80094654 */
    virtual void DrawShadow();    /* +58 0x80094764 */
    virtual void vf5c();    /* +5c 0x800947f4 */
    virtual void UpdateAll();    /* +60 0x80094718 */
    virtual void vf64();    /* +64 0x80098a28 */
};

void StoneKind::Add(Character *) {}    /* 0x80094594 */
void StoneKind::Remove(Character *c) {
    list.Unlink(c);
}    /* 0x80094598 */
void StoneKind::AddExisting(Character *c) {
    list.Append(c);
}    /* 0x80094604 */
void StoneKind::vf5c() {}    /* 0x800947f4 */
void StoneKind::vf64() {}    /* 0x80098a28 */
