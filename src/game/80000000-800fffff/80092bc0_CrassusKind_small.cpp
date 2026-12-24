/* CrassusKind, small virtual functions @ 80092bc0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b648. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098b90 80098b98 80098ba0 80098ba8 80098bb0.
   The table comes with the first function declared in the class, so the functions of this file are declared first. */
#include "match/character_kind_classes.h"

struct CrassusKind : CharacterKind {
    virtual void vf5c();    /* +5c 0x80092bc0 */
    virtual ~CrassusKind();    /* +44 0x800930e0 */
    virtual void Add(Character *);    /* +48 0x80093294 */
    virtual void Remove(Character *);    /* +4c 0x800932b4 */
    virtual void vf50(Character *);    /* +50 0x800932d4 */
    virtual void Draw();    /* +54 0x800928a0 */
    virtual void DrawShadow();    /* +58 0x80092ba0 */
    virtual void UpdateAll();    /* +60 0x800927fc */
    virtual void DrawBoneModel();    /* +64 0x80092828 */
};

void CrassusKind::vf5c() {}    /* 0x80092bc0 */
