/* TheSpartanKind, small virtual functions @ 80091c64  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b098. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098da0 80098da8 80098db0 80098db8 80098dc0.
   The table comes with the first function declared in the class, so the functions of this file are declared first. */
#include "match/character_kind_classes.h"

struct TheSpartanKind : CharacterKind {
    char p54[0x5400];
    Character *character;    /* only one at a time */
    virtual void AddExisting(Character *);    /* +50 0x80091c64 */
    virtual ~TheSpartanKind();    /* +44 0x80091990 */
    virtual void Add(Character *);    /* +48 0x80091bb4 */
    virtual void Remove(Character *);    /* +4c 0x80091c14 */
    virtual void Draw();    /* +54 0x80090930 */
    virtual void DrawShadow();    /* +58 0x80090fb8 */
    virtual void vf5c();    /* +5c 0x8009105c */
    virtual void UpdateAll();    /* +60 0x80090cd8 */
    virtual void vf64();    /* +64 0x800910c0 */
};

void TheSpartanKind::AddExisting(Character *c) {
    if (character == 0) character = c;
}    /* 0x80091c64 */
