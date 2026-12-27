/* NemesisKind_Add @ 80092778  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* NemesisKind::Add: 8008e874 gives the character scale of the type, 8004423c starts the character. */
#include "match/character_kind.h"

extern char D_803c6124[];
void CharacterKind_GetScale(NemesisKind *, int, f32 *);
void Character_AttachToKind(void *, NemesisKind *, int, f32 *, f32);
void WeaponTrails_SetCharacterColour(char *, void *, int);

void Add__11NemesisKindFP9Character(NemesisKind *kind, void *character) {
    f32 scale;
    kind->character = character;
    CharacterKind_GetScale(kind, kind->type, &scale);
    Character_AttachToKind(kind->character, kind, kind->type, kind->base.size, scale);
    WeaponTrails_SetCharacterColour(D_803c6124, kind->character, 1);
}
