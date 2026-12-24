/* Ent_BALLISTA3_StartReload @ 8019194c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern f32 sda13_m8000;
extern char D_8035B330[];
M2C_UNK EntityManager_trigger(void *, s32, char *);
u8 Ent_BALLISTA3_HasLoad(char *);
M2C_UNK Ent_BALLISTA3_UseLoad(char *);
u32 __cvt_fp2unsigned(f32);

void Ent_BALLISTA3_StartReload(char *arg0) {
    if (((u32) M2C_FIELD(arg0, u32 *, 0x1A8) == 0U) && (Ent_BALLISTA3_HasLoad(arg0) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
        M2C_FIELD(arg0, u32 *, 0x1A8) = __cvt_fp2unsigned(M2C_FIELD(arg0, f32 *, 0xC8) * sda13_m8000);
        EntityManager_trigger((D_8035B330), M2C_FIELD(arg0, s32 *, 0xD8), arg0);
        Ent_BALLISTA3_UseLoad(arg0);
    }
}
