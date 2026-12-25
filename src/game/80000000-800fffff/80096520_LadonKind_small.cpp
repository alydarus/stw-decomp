/* LadonKind, small virtual functions @ 800968e0 800968ec 80096520 80096524 80098a10  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b2a0. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098cf8 80098d00 80098d08 80098d10 80098d18.
   The table comes with the first function declared in the class; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct LadonKind : CharacterKind {
    char p54[0x448];
    Character *character;    /* only one at a time */
    virtual void Remove(Character *);    /* +4c 0x800968e0 */
    virtual void AddExisting(Character *);    /* +50 0x800968ec */
    virtual ~LadonKind();    /* +44 0x80096754 */
    virtual void Add(Character *);    /* +48 0x8009687c */
    virtual void Draw();    /* +54 0x80096470 */
    virtual void DrawShadow();    /* +58 0x80096520 */
    virtual void vf5c();    /* +5c 0x80096524 */
    virtual void UpdateAll();    /* +60 0x80096444 */
    virtual void vf64();    /* +64 0x80098a10 */
};

void LadonKind::Remove(Character *c) {
    character = 0;
}    /* 0x800968e0 */
void LadonKind::AddExisting(Character *c) {
    if (character == 0) character = c;
}    /* 0x800968ec */
void LadonKind::DrawShadow() {}    /* 0x80096520 */
void LadonKind::vf5c() {}    /* 0x80096524 */
void LadonKind::vf64() {}    /* 0x80098a10 */
