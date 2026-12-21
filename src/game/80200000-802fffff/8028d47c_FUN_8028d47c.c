/* FUN_8028d47c @ 8028d47c  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: member of ET_CUTSCENE (GC 80067ad0 case 101, vtable 0x8033fddc, called from 8028d224);
   field layout playing (+0x39), effect_waiting (+0x3a), start_effect (+0x3c), skip_time (+0x44) matches
   sibling 8028d224_fn_8028d224.cpp; +0x28 is the entity id passed to EntityManager_trigger (80066f40). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Cutscene {
    char pad0[0x28];
    u32 trigger_target;
    char pad2c[0x39 - 0x2c];
    u8 playing;
    u8 effect_waiting;
    char pad3b[1];
    void *start_effect;
    char pad40[4];
    f32 skip_time;
} Cutscene;

extern u8 sda13_m7e10;
extern char D_804575A0[];
extern f32 D_80360434[];
extern char D_8035B330[];
void fn_80066f40(void *mgr, u32 target, Cutscene *from);
void fn_80066840(Cutscene *self);
void fn_8015f5a8(void **effect);
void fn_8028f0ac(void *mgr, Cutscene *self);

void fn_8028d47c(Cutscene *self) {
    u32 target;

    fn_8028f0ac(D_804575A0, self);
    self->playing = 1;
    fn_80066840(self);
    sda13_m7e10 = 0;
    fn_8015f5a8(&self->start_effect);
    self->effect_waiting = 1;
    self->skip_time = 1.5f + D_80360434[0];
    target = self->trigger_target;
    if (target != 0) {
        fn_80066f40(D_8035B330, target, self);
    }
}
