/* Ent_BALLISTA3_UpdateTimers @ 80190d94  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern f32 sda13_m8000;
extern char D_8035B330[];
M2C_UNK EntityManager_trigger(M2C_UNK, s32, char *);
u32 __cvt_fp2unsigned(f32);

void Ent_BALLISTA3_UpdateTimers(char *arg0) {
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 0x1AC);
    if (temp_r3 != 0U) {
        M2C_FIELD(arg0, u32 *, 0x1AC) = (u32) (temp_r3 - 1);
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x44) == 2) && ((u8) M2C_FIELD(arg0, u8 *, 0x1B2) == 0)) {
        temp_r3_2 = M2C_FIELD(arg0, u32 *, 0x1A0);
        if (temp_r3_2 < (u32) M2C_FIELD(arg0, u32 *, 0xC4)) {
            M2C_FIELD(arg0, u32 *, 0x1A0) = (u32) (temp_r3_2 + 1);
        }
    }
    temp_r3_3 = M2C_FIELD(arg0, u32 *, 0x1A8);
    if (temp_r3_3 != 0U) {
        M2C_FIELD(arg0, u32 *, 0x1A8) = (u32) (temp_r3_3 - 1);
        if ((u32) M2C_FIELD(arg0, u32 *, 0x1A8) == 0U) {
            M2C_FIELD(arg0, u32 *, 0x1A0) = (u32) M2C_FIELD(arg0, u32 *, 0xC4);
            M2C_FIELD(arg0, u32 *, 0x1AC) = __cvt_fp2unsigned(M2C_FIELD(arg0, f32 *, 0xE0) * sda13_m8000);
            EntityManager_trigger(((s32)D_8035B330), M2C_FIELD(arg0, s32 *, 0xDC), arg0);
        }
    }
}
