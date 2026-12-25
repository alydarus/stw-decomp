/* DefaultKind, small virtual functions @ 80094090 8009429c 80098a2c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b578. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098be0 80098be8 80098bf0 80098bf8 80098c00.
   The table comes with the first function declared in the class; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct DefaultKind : CharacterKind {
    char p54[0x4];
    CharacterList list;
    virtual void AddExisting(Character *);    /* +50 0x80094090 */
    virtual ~DefaultKind();    /* +44 0x80093d94 */
    virtual void Add(Character *);    /* +48 0x80093f24 */
    virtual void Remove(Character *);    /* +4c 0x80093ff4 */
    virtual void Draw();    /* +54 0x800940e0 */
    virtual void DrawShadow();    /* +58 0x8009420c */
    virtual void vf5c();    /* +5c 0x8009429c */
    virtual void UpdateAll();    /* +60 0x800941c0 */
    virtual void vf64();    /* +64 0x80098a2c */
};

void DefaultKind::AddExisting(Character *c) {
    list.Append(c);
}    /* 0x80094090 */
void DefaultKind::vf5c() {}    /* 0x8009429c */
void DefaultKind::vf64() {}    /* 0x80098a2c */
