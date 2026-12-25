/* DummyCollisionKind, small virtual functions @ 80095240 800952ac 80094f6c 80094f70 80094f74 80098a20  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b440. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098c58 80098c60 80098c68 80098c70 80098c78.
   The table comes with the first function declared in the class; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct DummyCollisionKind : CharacterKind {
    char p54[0x21c];
    CharacterList list;
    virtual void Remove(Character *);    /* +4c 0x80095240 */
    virtual void AddExisting(Character *);    /* +50 0x800952ac */
    virtual ~DummyCollisionKind();    /* +44 0x800950cc */
    virtual void Add(Character *);    /* +48 0x800951a0 */
    virtual void Draw();    /* +54 0x80094f6c */
    virtual void DrawShadow();    /* +58 0x80094f70 */
    virtual void vf5c();    /* +5c 0x80094f74 */
    virtual void UpdateAll();    /* +60 0x80094f20 */
    virtual void vf64();    /* +64 0x80098a20 */
};

void DummyCollisionKind::Remove(Character *c) {
    list.Unlink(c);
}    /* 0x80095240 */
void DummyCollisionKind::AddExisting(Character *c) {
    list.Append(c);
}    /* 0x800952ac */
void DummyCollisionKind::Draw() {}    /* 0x80094f6c */
void DummyCollisionKind::DrawShadow() {}    /* 0x80094f70 */
void DummyCollisionKind::vf5c() {}    /* 0x80094f74 */
void DummyCollisionKind::vf64() {}    /* 0x80098a20 */
