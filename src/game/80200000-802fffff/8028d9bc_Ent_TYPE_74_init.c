/* Ent_TYPE_74_init @ 8028d9bc  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 74 (0x4a) -> 8026c570 passes the TextDatabase string from 8007675c stored at +0x14;
   Trigger 8028d9c8 passes +0x14 to 800dc3bc(D_8038D3C8, text); Xbox entity type 74 = ET_MISSION_SUCCESS. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Ent_MISSION_SUCCESS {
    char pad0[0x14];
    const char *text;
} Ent_MISSION_SUCCESS;

void fn_8028d9bc(Ent_MISSION_SUCCESS *self, const char *text) {
    self->text = text;
}
