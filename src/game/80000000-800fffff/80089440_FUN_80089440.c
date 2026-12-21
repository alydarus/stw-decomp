/* FUN_80089440 @ 80089440  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* Evidence: global struct D_803a7ed0 byte at +0x2c (0x803a7efc, also tested by caller 0x800404ac); PADControlMotor at 0x802a4cf8. */
#include "match/ctx.h"

typedef struct S_803a7ed0 {
    u8 pad0[0x2c];
    u8 x2c;
} S_803a7ed0;

extern s32 sda13_m7388;
extern f32 sda13_m8000;
extern S_803a7ed0 D_803a7ed0;
void PADControlMotor(s32 chan, u32 command);

void fn_80089440(void) {
    f32 t, k;
    if ((D_803a7ed0.x2c != 0) && (sda13_m7388 == 0)) {
        PADControlMotor(0, 1);
    }
    t = sda13_m8000;   /* global first, then the pooled constant (DOL order: r13 load before r2 load) */
    k = 0.25f;
    sda13_m7388 = (s32) (t * k);
}
