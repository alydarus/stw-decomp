/* Ent_CHEST_OnActionImpact @ 80229570  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80229570 {
    char p0[0x24];
    char x24[0x8c];
    s32 xb0;
    char pb4[0x4c];
    f32 x100;
    void *x104;
} S80229570;
extern char sda13_m7c54;
extern char sda13_m7c50;
extern char D_8035B330[];

void fn_80066840(void *);
s32 FxHandle_play(void *, void *);
s32 Ent_CHEST_SetState(void *, void *);
void OnActionImpact__9Ent_CHESTFv(S80229570 *arg0) {
    void *temp_r3;

    if ((s32) arg0->xb0 == 4) {
        temp_r3 = arg0->x104;
        if (temp_r3 != 0U) {
            FxHandle_play(temp_r3, (arg0->x24));
        }
        Ent_CHEST_SetState(arg0, (&sda13_m7c54));
        arg0->x100 = (f32) (*(f32 *)(D_8035B330 + 64));
        fn_80066840(arg0);
        return;
    }
    Ent_CHEST_SetState(arg0, (&sda13_m7c50));
}
