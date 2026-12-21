/* Ent_SWITCH_LEVEL_Trigger @ 8028dac0  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 86 (0x56) -> 8026cd20 -> ctor 8028d9f8 (vtable 0x8033ff08, slot +0x18 Trigger);
   8026cd20 passes the level-data string pointer to 8028d9f8 which stores it at +0x14; here passed to
   800dc40c(D_8038D3C8, level_name) setting +0x78 = level_name and +0x7c = 5; Xbox entity type 86 = ET_SWITCH_LEVEL. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Ent_SWITCH_LEVEL {
    char pad0[0x14];
    const char *level_name;
} Ent_SWITCH_LEVEL;

extern char D_8038D3C8[];
void fn_800dc40c(void *mgr, const char *level_name);

void Ent_SWITCH_LEVEL_Trigger(Ent_SWITCH_LEVEL *self) {
    fn_800dc40c(D_8038D3C8, self->level_name);
}
