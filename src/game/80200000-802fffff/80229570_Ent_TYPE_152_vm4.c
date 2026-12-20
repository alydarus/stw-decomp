/* Ent_CHEST_vm4 @ 80229570  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char sda13_m7c54;
extern char sda13_m7c50;
extern char D_8035B330[];

s32 fn_80066840(s32, s32);
s32 fn_80180b20(s32, s32);
s32 fn_80229b48(s32, s32);
void fn_80229570(char *arg0) {
    u32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0xB0) == 4) {
        temp_r3 = M2C_FIELD(arg0, u32 *, 0x104);
        if (temp_r3 != 0U) {
            fn_80180b20((s32) temp_r3, (s32) (arg0 + 0x24));
        }
        fn_80229b48((s32) arg0, ((s32)&sda13_m7c54));
        M2C_FIELD(arg0, f32 *, 0x100) = (f32) (*(f32 *)(D_8035B330 + 64));
        fn_80066840((s32) arg0, ((s32)D_8035B330));
        return;
    }
    fn_80229b48((s32) arg0, ((s32)&sda13_m7c50));
}
