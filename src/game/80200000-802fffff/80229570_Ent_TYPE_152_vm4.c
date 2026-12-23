/* Ent_CHEST_vm4 @ 80229570  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80229570 {
    char p0[0x24];
    char x24[0x8c];
    s32 xb0;
    char pb4[0x4c];
    f32 x100;
    u32 x104;
} S80229570;
extern char sda13_m7c54;
extern char sda13_m7c50;
extern char D_8035B330[];

s32 fn_80066840(s32, s32);
s32 fn_80180b20(s32, s32);
s32 fn_80229b48(s32, s32);
void fn_80229570__9Ent_CHESTFv(S80229570 *arg0) {
    u32 temp_r3;

    if ((s32) arg0->xb0 == 4) {
        temp_r3 = arg0->x104;
        if (temp_r3 != 0U) {
            fn_80180b20((s32) temp_r3, (s32) (arg0->x24));
        }
        fn_80229b48((s32) arg0, ((s32)&sda13_m7c54));
        arg0->x100 = (f32) (*(f32 *)(D_8035B330 + 64));
        fn_80066840((s32) arg0, ((s32)D_8035B330));
        return;
    }
    fn_80229b48((s32) arg0, ((s32)&sda13_m7c50));
}
