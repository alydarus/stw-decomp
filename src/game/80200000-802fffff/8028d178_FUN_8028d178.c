/* FUN_8028d178 @ 8028d178  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: member of ET_CUTSCENE (GC 80067ad0 case 101, vtable 0x8033fddc); caller 801bebd4_fn_801bebd4.cpp
   calls FUN_8028d178(g->clip, o->clip_id) storing clip_id into Cutscene+0x2c. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Cutscene {
    char pad0[0x2c];
    int clip_id;
} Cutscene;

void FUN_8028d178(Cutscene *self, int clip_id) {
    self->clip_id = clip_id;
}
