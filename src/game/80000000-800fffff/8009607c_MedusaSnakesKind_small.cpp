/* MedusaSnakesKind, small virtual functions @ 80096388 800963f4 8009607c 80096080 80098a14  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b308. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098cd0 80098cd8 80098ce0 80098ce8 80098cf0.
   The table comes with the first function declared in the class; the five functions of the interfaces follow in the order of the table. */
#include "match/character_kind_classes.h"

struct MedusaSnakesKind : CharacterKind {
    char p54[0xef4];
    CharacterList list;
    virtual void Remove(Character *);    /* +4c 0x80096388 */
    virtual void AddExisting(Character *);    /* +50 0x800963f4 */
    virtual ~MedusaSnakesKind();    /* +44 0x800961f4 */
    virtual void Add(Character *);    /* +48 0x800962d8 */
    virtual void Draw();    /* +54 0x80095fec */
    virtual void DrawShadow();    /* +58 0x8009607c */
    virtual void vf5c();    /* +5c 0x80096080 */
    virtual void UpdateAll();    /* +60 0x80095cc8 */
    virtual void vf64();    /* +64 0x80098a14 */
};

void MedusaSnakesKind::Remove(Character *c) {
    list.Unlink(c);
}    /* 0x80096388 */
void MedusaSnakesKind::AddExisting(Character *c) {
    list.Append(c);
}    /* 0x800963f4 */
void MedusaSnakesKind::DrawShadow() {}    /* 0x8009607c */
void MedusaSnakesKind::vf5c() {}    /* 0x80096080 */
void MedusaSnakesKind::vf64() {}    /* 0x80098a14 */
