/* BeowulfKind, small virtual functions @ 80093600  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b5e0. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098bb8 80098bc0 80098bc8 80098bd0 80098bd8.
   The table comes with the first function declared in the class, AddExisting; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct BeowulfKind : CharacterKind {
    virtual void AddExisting(Character *);    /* +50 0x80093ae4 */
    virtual ~BeowulfKind();    /* +44 0x80093974 */
    virtual void Add(Character *);    /* +48 0x80093aa4 */
    virtual void Remove(Character *);    /* +4c 0x80093ac4 */
    virtual void Draw();    /* +54 0x80093398 */
    virtual void DrawShadow();    /* +58 0x800935e0 */
    virtual void vf5c();    /* +5c 0x80093600 */
    virtual void UpdateAll();    /* +60 0x800932f4 */
    virtual void vf64();    /* +64 0x80093320 */
};

extern "C" void AddExisting__19SingleCharacterKindFP9Character(void *kind, Character *);    /* 0x80098088 */

void BeowulfKind::AddExisting(Character *c) {    /* 0x80093ae4 */
    AddExisting__19SingleCharacterKindFP9Character(this, c);
}
void BeowulfKind::vf5c() {}    /* 0x80093600 */
