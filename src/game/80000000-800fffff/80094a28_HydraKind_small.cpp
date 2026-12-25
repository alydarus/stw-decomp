/* HydraKind, small virtual functions @ 80094e64 80094ed0 80094a28 80094a34 80098a24  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b4a8. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098c30 80098c38 80098c40 80098c48 80098c50.
   The table comes with the first function declared in the class; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct HydraKind : CharacterKind {
    CharacterList list;
    virtual void Remove(Character *);    /* +4c 0x80094e64 */
    virtual void AddExisting(Character *);    /* +50 0x80094ed0 */
    virtual ~HydraKind();    /* +44 0x80094c84 */
    virtual void Add(Character *);    /* +48 0x80094db4 */
    virtual void Draw();    /* +54 0x80094864 */
    virtual void DrawShadow();    /* +58 0x80094a28 */
    virtual void vf5c();    /* +5c 0x80094a34 */
    virtual void UpdateAll();    /* +60 0x800947f8 */
    virtual void vf64();    /* +64 0x80098a24 */
};

void HydraKind::Remove(Character *c) {
    list.Unlink(c);
}    /* 0x80094e64 */
void HydraKind::AddExisting(Character *c) {
    list.Append(c);
}    /* 0x80094ed0 */
void HydraKind::DrawShadow() {
    if (list.count == 0) return;
}    /* 0x80094a28 */
void HydraKind::vf5c() {}    /* 0x80094a34 */
void HydraKind::vf64() {}    /* 0x80098a24 */
