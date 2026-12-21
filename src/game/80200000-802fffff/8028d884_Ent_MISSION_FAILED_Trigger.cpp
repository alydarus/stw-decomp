/* Ent_MISSION_FAILED_Trigger @ 8028d884  EXACT GC/2.7 -O4,s -str pool - worker H4; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 73 (0x49) -> 8026c4d0 -> ctor 8028d6f8 (vtable 0x80340148, slot +0x18 Trigger,
   see sibling 8028d758); 8028d7f4 loads +0x14 via 8018383c("MISSION_FAILED", ...) (DOL 0x8030fc62) and
   stores the TextDatabase string from 8007675c (8026c4d0) at +0x18; Xbox entity type 73 = ET_MISSION_FAILED. */
//CPP
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Effect {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(f32 *pos, int b);
};

struct Ent_MISSION_FAILED {
    char pad0[0x14];
    Effect *effect;
    const char *text;
};

extern "C" {
extern char D_8038d3c8[];
void fn_800dc3d8(void *a, const char *text);
void fn_8015f5b8(Effect **a);
void Ent_MISSION_FAILED_Trigger(Ent_MISSION_FAILED *self);
}

void Ent_MISSION_FAILED_Trigger(Ent_MISSION_FAILED *self) {
    f32 pos[3];
    Effect *effect;
    fn_800dc3d8(D_8038d3c8, self->text);
    effect = self->effect;
    if (effect != 0) {
        pos[0] = 0.0f;
        pos[1] = 0.0f;
        pos[2] = 0.0f;
        effect->v3(pos, 0);
    }
    fn_8015f5b8(&self->effect);
}
