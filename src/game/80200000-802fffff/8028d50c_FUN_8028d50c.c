/* FUN_8028d50c @ 8028d50c  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: member of ET_CUTSCENE (GC 80067ad0 case 101, vtable 0x8033fddc, called from Ent_CUTSCENE_Trigger 8028d190);
   field layout playing (+0x39), effect_waiting (+0x3a) and end_effect (+0x40) matches sibling 8028d224_fn_8028d224.cpp. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Cutscene {
    char pad0[0x39];
    u8 playing;
    u8 effect_waiting;
    char pad3b[5];
    void *end_effect;
} Cutscene;

extern u8 sda13_m7e10;
extern char D_804575A0[];
void fn_8015a908(void);
void fn_8015f5a8(void **effect);
void fn_8028f1e0(void *mgr, Cutscene *cutscene);

void fn_8028d50c(Cutscene *self) {
    fn_8015a908();
    fn_8028f1e0(D_804575A0, self);
    self->playing = 0;
    sda13_m7e10 = 1;
    fn_8015f5a8(&self->end_effect);
    self->effect_waiting = 1;
}
