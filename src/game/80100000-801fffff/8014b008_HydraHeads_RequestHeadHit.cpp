/* HydraHeads_RequestHeadHit @ 8014b008  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 8014a6ec walks children at +0x30c and passes each Guide to 8014ccc4, also called by 8014db8c. */
/* Method of the 0x358-byte manager that HydraHeads_Get creates (it clears the eight slots at +0x30c in 8015601c;
   8014bad4 reads the same x30c[8]). Callers 8014ffcc and 801500f4 pass that manager, the byte at +0x38 and 0xc8.
   Xbox 0xec790 inlines the same lookup (movsx of the index, slot at manager+0x310+4*i) and calls 0xe8c40 with 200,
   the Xbox body of 8014db8c (v1 call, then the word at +0x60). */
/* GC 8014b028 calls the catalogue symbol Ent_ACT_HYDRA_HEAD_request_hit. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Guide;

struct HydraHeads {
    u8 pad0[0x30c];
    Guide *children[8];
    u8 pad32c[0x358 - 0x32c];
};

extern "C" {
void Ent_ACT_HYDRA_HEAD_request_hit(Guide *slot, s32 v);
}

extern "C" void HydraHeads_RequestHeadHit(HydraHeads *self, s8 idx, s32 v) {
    Ent_ACT_HYDRA_HEAD_request_hit(self->children[idx], v);
}
