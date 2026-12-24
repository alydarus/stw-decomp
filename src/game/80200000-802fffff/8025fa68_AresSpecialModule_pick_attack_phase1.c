/* AresSpecialModule_pick_attack_phase1 @ 8025fa68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8025fa68 {
    char p0[0x58];
    s32 x58;
    s32 x5c;
} S8025fa68;
extern char sda13_m6630;
extern u8 sda13_m627a;

s32 Rng_int(void *, M2C_UNK);

void AresSpecialModule_pick_attack_phase1(S8025fa68 *arg0) {
    s32 temp_r3;

    temp_r3 = Rng_int((&sda13_m6630), 0x64);
    if (((s32) arg0->x5c == 3) || ((u8) sda13_m627a > 1U) || (temp_r3 < 0x1E)) {
        arg0->x58 = 5;
        return;
    }
    arg0->x58 = 3;
}
