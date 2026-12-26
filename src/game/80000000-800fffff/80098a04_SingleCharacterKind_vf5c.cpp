/* SingleCharacterKind, small virtual functions @ 80098028 80098a04 80098a08  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b168. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098d70 80098d80 80098d88 80098d90 80098d98.
   The table comes with the first function declared in the class. */
#include "match/character_kind_classes.h"

struct SingleCharacterKind : CharacterKind {
    char p54[0xef4];
    int group;
    char pf4c[0xc];
    Character *character;    /* only one at a time */
    virtual void Remove(Character *);    /* +4c 0x80098028 */
    virtual ~SingleCharacterKind();    /* +44 0x80097df8 */
    virtual void Add(Character *);    /* +48 0x80097f64 */
    virtual void AddExisting(Character *);    /* +50 0x80098088 */
    virtual void Draw();    /* +54 0x8009809c */
    virtual void DrawShadow();    /* +58 0x80098258 */
    virtual void vf5c();    /* +5c 0x80098a04 */
    virtual void UpdateAll();    /* +60 0x800982c4 */
    virtual void vf64();    /* +64 0x80098a08 */
};
extern "C" char D_803C6124[];
extern "C" char D_803A912C[];
extern "C" void QueueSet_RemoveCharacter(void *, Character *);
extern "C" void WeaponTrails_StopTemporary(void *, Character *);

void SingleCharacterKind::Remove(Character *c) {
    QueueSet_RemoveCharacter(D_803A912C, character);
    character = 0;
    if (group) WeaponTrails_StopTemporary(D_803C6124, c);
}    /* 0x80098028 */

void SingleCharacterKind::vf5c() {}    /* 0x80098a04 */
void SingleCharacterKind::vf64() {}    /* 0x80098a08 */
