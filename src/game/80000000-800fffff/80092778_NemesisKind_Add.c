/* NemesisKind_Add @ 80092778  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Takes the character, starts it with this kind's size and a scale from the table of types, and gives it colour 1.
   NemesisKind: 8005b5ac builds this class for character type 0x38 (CT_NEMESIS) only, and its constructor 800920dc loads
   from "DATA\CHR_MDLS\NEMESIS\".
   Add is vtable slot +0x48, named as in the matched 80091bb4 and 80093f24. The earlier name (apply_effect_c) had no evidence. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    char p0[0x40];
    f32 size[3];
    char p4c[0x6a8 - 0x4c];
    Character *character;
    int type;
} NemesisKind;

extern char D_803c6124[];
void fn_8008e874(NemesisKind *, int type, f32 *scale);
void fn_8004423c(Character *, NemesisKind *, int type, f32 *size, f32 scale);
void fn_8018a4c8(char *, Character *, int);

void NemesisKind_Add(NemesisKind *kind, Character *c) {
    f32 scale;
    kind->character = c;
    fn_8008e874(kind, kind->type, &scale);
    fn_8004423c(kind->character, kind, kind->type, kind->size, scale);
    fn_8018a4c8(D_803c6124, kind->character, 1);
}
