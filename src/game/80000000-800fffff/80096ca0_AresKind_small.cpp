/* AresKind, small virtual functions @ 80096ca0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b238. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098d20 80098d28 80098d30 80098d38 80098d40.
   The table comes with the first function declared in the class, so the functions of this file are declared first. */
#include "match/character_kind_classes.h"

struct AresKind : CharacterKind {
    virtual void vf5c();    /* +5c 0x80096ca0 */
    virtual ~AresKind();    /* +44 0x800970b4 */
    virtual void Add(Character *);    /* +48 0x80097238 */
    virtual void Remove(Character *);    /* +4c 0x80097310 */
    virtual void vf50(Character *);    /* +50 0x8009739c */
    virtual void Draw();    /* +54 0x800969d8 */
    virtual void DrawShadow();    /* +58 0x80096c10 */
    virtual void UpdateAll();    /* +60 0x80096900 */
    virtual void DrawBoneModel();    /* +64 0x80096960 */
};

void AresKind::vf5c() {}    /* 0x80096ca0 */
