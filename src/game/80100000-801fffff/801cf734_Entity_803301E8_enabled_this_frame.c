/* Entity_803301E8_enabled_this_frame @ 801cf734  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 800670c0 increments frames at +0x44. 801cfbc4 and 801cfc08 save that frame at +0x24 when 80066434 succeeds. */
#include "match/ctx.h"

typedef struct {
    char pad[0x20];
    u32 count;
    s32 enabledFrame;
} Trigger;

typedef struct {
    char pad[0x40];
    f32 clock;
    s32 frames;
} EntityManager;

extern EntityManager D_8035B330;

s32 Entity_803301E8_enabled_this_frame(Trigger *trigger) {
    return trigger->enabledFrame == D_8035B330.frames;
}
