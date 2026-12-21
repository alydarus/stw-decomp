/* ET_CAPACITOR_minus @ 80175dec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra)
 * Vtable 0x8032d288 + 0x34 (".minus" string in GC main.dol 0x802dfb04 via 8002e5d0) of ET_CAPACITOR (entity type 24 / 0x18: GC 80067ad0 case 24 -> 8026a6b0 installs 0x8032d288; Xbox switch 0x136277 case 0x18 = ET_CAPACITOR).
 * Field arrived (+0x1c) matches siblings 80175e90, 80175ed8, 80175f18. */
#include "match/ctx.h"

struct ET_CAPACITOR {
    u8 pad0[0x1c];
    u32 arrived;
};

u8 fn_800669d8(struct ET_CAPACITOR *);

void ET_CAPACITOR_minus(struct ET_CAPACITOR *self) {
    u32 count;

    if (fn_800669d8(self) != 0) {
        count = self->arrived;
        if (count != 0U) {
            self->arrived = count - 1;
        }
    }
}
