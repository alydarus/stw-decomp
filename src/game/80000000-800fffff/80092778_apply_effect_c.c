/* apply_effect_c @ 80092778  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* NemesisKind::Add: 8008e874 gives the character scale of the type, 8004423c starts the character. */
#include "match/character_kind.h"

extern char D_803c6124[];
void FUN_8008e874(NemesisKind *, int, f32 *);
void Character_AttachToKind(void *, NemesisKind *, int, f32 *, f32);
void fn_8018a4c8(char *, void *, int);

void fn_80092778(NemesisKind *kind, void *character) {
    f32 scale;
    kind->character = character;
    FUN_8008e874(kind, kind->type, &scale);
    Character_AttachToKind(kind->character, kind, kind->type, kind->base.size, scale);
    fn_8018a4c8(D_803c6124, kind->character, 1);
}
