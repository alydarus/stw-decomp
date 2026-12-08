/* arr_8014b008 @ 8014b008  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* Method of the 0x358-byte manager that fn_80155e18 creates (it clears the eight slots at +0x30c in 8015601c;
   8014bad4 reads the same x30c[8]). Callers 8014ffcc and 801500f4 pass that manager, the byte at +0x38 and 0xc8.
   Xbox 0xec790 inlines the same lookup (movsx of the index, slot at manager+0x310+4*i) and calls 0xe8c40 with 200,
   the Xbox body of 8014db8c (v1 call, then the word at +0x60). */
/* GC 8014b028 calls the catalogue symbol FUN_8014db8c. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Slot_8014b008;

struct Mgr_8014b008 {
    u8 pad0[0x30c];
    Slot_8014b008 *x30c[8];
    u8 pad32c[0x358 - 0x32c];
};

extern "C" {
void FUN_8014db8c(Slot_8014b008 *slot, s32 v);
}

extern "C" void arr_8014b008(Mgr_8014b008 *self, s8 idx, s32 v) {
    FUN_8014db8c(self->x30c[idx], v);
}
