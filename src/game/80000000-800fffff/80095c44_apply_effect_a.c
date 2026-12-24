/* apply_effect_a @ 80095c44  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* CyclopsKind::Add: 8008e874 gives the character scale of the type, 8004423c starts the character. */
#include "match/character_kind.h"
typedef struct {
    char p0[0x5d1];
    u8 b0 : 1, : 7;
} Character;

void FUN_8008e874(CyclopsKind *, int, f32 *);
void Character_AttachToKind(Character *, CyclopsKind *, int, f32 *, f32);

void fn_80095c44(CyclopsKind *kind, Character *character) {
    f32 scale;
    kind->character = character;
    FUN_8008e874(kind, kind->type, &scale);
    Character_AttachToKind(kind->character, kind, kind->type, kind->base.size, scale);
    ((Character *)kind->character)->b0 = 0;
}
