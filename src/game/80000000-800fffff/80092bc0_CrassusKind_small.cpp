/* CrassusKind, small virtual functions @ 80092bc0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b648. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098b90 80098b98 80098ba0 80098ba8 80098bb0.
   The table comes with the first function declared in the class, AddExisting; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct CrassusKind : CharacterKind {
    virtual void AddExisting(Character *);    /* +50 0x800932d4 */
    virtual ~CrassusKind();    /* +44 0x800930e0 */
    virtual void Add(Character *);    /* +48 0x80093294 */
    virtual void Remove(Character *);    /* +4c 0x800932b4 */
    virtual void Draw();    /* +54 0x800928a0 */
    virtual void DrawShadow();    /* +58 0x80092ba0 */
    virtual void vf5c();    /* +5c 0x80092bc0 */
    virtual void UpdateAll();    /* +60 0x800927fc */
    virtual void vf64();    /* +64 0x80092828 */
};

extern "C" void AddExisting__19SingleCharacterKindFP9Character(void *kind, Character *);    /* 0x80098088 */

void CrassusKind::AddExisting(Character *c) {    /* 0x800932d4 */
    AddExisting__19SingleCharacterKindFP9Character(this, c);
}
void CrassusKind::vf5c() {}    /* 0x80092bc0 */
