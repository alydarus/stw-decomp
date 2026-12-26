/* 80097238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresKind_Add */
/* AresKind::Add. Band: the bodies that act together, as in 80097310; the leader gets a fixed scale. */
#include "match/character_kind.h"
typedef unsigned char u8;
typedef struct { char p[0xc8]; void *leader; } Band;
extern Band *sda_m62a8;
extern const float sda2_m6c88 = 0.95f;
extern char D_803c6124[];
extern void CharacterKind_GetScale(AresKind *, int, float *);
extern void Reset__4AresFv(Band *);
extern void Character_AttachToKind(void *, AresKind *, int, f32 *, float);
extern void WeaponTrails_SetCharacterColour(void *, void *, int);
void Add__8AresKindFP9Character(AresKind *o, void *character) {
    int i;
    float scale;
    Band *band;
    for (i = 0; i < 5; i++) {
        if (o->characters[i] == 0) {
            o->characters[i] = character;
            o->count++;
            break;
        }
    }
    CharacterKind_GetScale(o, o->type, &scale);
    band = sda_m62a8;
    if (band->leader == 0) {
        Reset__4AresFv(band);
        band->leader = character;
    }
    if (character == sda_m62a8->leader) scale = sda2_m6c88;
    Character_AttachToKind(character, o, o->type, o->base.size, scale);
    WeaponTrails_SetCharacterColour(D_803c6124, character, 2);
}
