/* MinotaurKind, small virtual functions @ 800958e0 800958ec 80095500 80098a1c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b3d8. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098c80 80098c88 80098c90 80098c98 80098ca0.
   The table comes with the first function declared in the class; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct MinotaurKind : CharacterKind {
    char p54[0x654];
    Character *character;    /* only one at a time */
    virtual void Remove(Character *);    /* +4c 0x800958e0 */
    virtual void AddExisting(Character *);    /* +50 0x800958ec */
    virtual ~MinotaurKind();    /* +44 0x80095750 */
    virtual void Add(Character *);    /* +48 0x80095878 */
    virtual void Draw();    /* +54 0x80095328 */
    virtual void DrawShadow();    /* +58 0x80095498 */
    virtual void vf5c();    /* +5c 0x80095500 */
    virtual void UpdateAll();    /* +60 0x800952fc */
    virtual void vf64();    /* +64 0x80098a1c */
};

void MinotaurKind::Remove(Character *c) {
    character = 0;
}    /* 0x800958e0 */
void MinotaurKind::AddExisting(Character *c) {
    if (character == 0) character = c;
}    /* 0x800958ec */
void MinotaurKind::vf5c() {}    /* 0x80095500 */
void MinotaurKind::vf64() {}    /* 0x80098a1c */
