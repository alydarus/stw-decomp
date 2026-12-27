/* CyclopsKind_Add @ 80095c44  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* CyclopsKind::Add: 8008e874 gives the character scale of the type, 8004423c starts the character. */
#include "match/character_kind.h"
typedef struct {
    char p0[0x5d1];
    u8 b0 : 1, : 7;
} Character;

void CharacterKind_GetScale(CyclopsKind *, int, f32 *);
void Character_AttachToKind(Character *, CyclopsKind *, int, f32 *, f32);

void Add__11CyclopsKindFP9Character(CyclopsKind *kind, Character *character) {
    f32 scale;
    kind->character = character;
    CharacterKind_GetScale(kind, kind->type, &scale);
    Character_AttachToKind(kind->character, kind, kind->type, kind->base.size, scale);
    ((Character *)kind->character)->b0 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AFTER(Character, p0, Shared_Character, flags5d1));
