/* AresKind, small virtual functions @ 80097238 80096ca0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x8031b238. This file also gives the compiler-made entries of its interface tables (this - 0x2c .. 0x3c):
   80098d20 80098d28 80098d30 80098d38 80098d40.
   The table comes with the first function declared in the class.
   Add: the bodies act together (band), as in 80097310; the leader gets a fixed scale. */
#include "match/character_kind_classes.h"

struct AresKind : CharacterKind {
    char p54[0xa90];
    Character *character[5];
    int type;    /* CT_ARES, set at 0x80096ca4 */
    u8 count;
    virtual void Add(Character *);    /* +48 0x80097238 */
    virtual ~AresKind();    /* +44 0x800970b4 */
    virtual void Remove(Character *);    /* +4c 0x80097310 */
    virtual void AddExisting(Character *);    /* +50 0x8009739c */
    virtual void Draw();    /* +54 0x800969d8 */
    virtual void DrawShadow();    /* +58 0x80096c10 */
    virtual void vf5c();    /* +5c 0x80096ca0 */
    virtual void UpdateAll();    /* +60 0x80096900 */
    virtual void vf64();    /* +64 0x80096960 */
};

struct Band {
    char p0[0xc8];
    Character *leader;
};
extern "C" Band *sda_m62a8;
extern "C" char D_803c6124[];
extern "C" void CharacterKind_GetScale(AresKind *, int, f32 *);
extern "C" void Reset__4AresFv(Band *);
extern "C" void Character_AttachToKind(Character *, AresKind *, int, f32 *, f32);
extern "C" void WeaponTrails_SetCharacterColour(void *, Character *, int);

void AresKind::Add(Character *c) {
    int i;
    f32 scale;
    Band *band;
    for (i = 0; i < 5; i++) {
        if (character[i] == 0) {
            character[i] = c;
            count++;
            break;
        }
    }
    CharacterKind_GetScale(this, type, &scale);
    band = sda_m62a8;
    if (band->leader == 0) {
        Reset__4AresFv(band);
        band->leader = c;
    }
    if (c == sda_m62a8->leader) scale = 0.95f;
    Character_AttachToKind(c, this, type, size, scale);
    WeaponTrails_SetCharacterColour(D_803c6124, c, 2);
}    /* 0x80097238 */
void AresKind::vf5c() {}    /* 0x80096ca0 */
