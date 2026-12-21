/* Ent_MISSION_SUCCESS_Trigger @ 8028d9c8  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 74 (0x4a) -> 8026c570 -> ctor 8028d8f8 (vtable 0x80340028, slot +0x18 Trigger);
   +0x14 holds the TextDatabase string from 8007675c (set by 8028d9bc from 8026c570) passed to 800dc3bc(D_8038D3C8, text);
   Xbox entity type 74 = ET_MISSION_SUCCESS. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Ent_MISSION_SUCCESS {
    char pad0[0x14];
    const char *text;
} Ent_MISSION_SUCCESS;

extern char D_8038D3C8[];
void fn_800dc3bc(void *mgr, const char *text);

void Ent_MISSION_SUCCESS_Trigger(Ent_MISSION_SUCCESS *self) {
    fn_800dc3bc(D_8038D3C8, self->text);
}
