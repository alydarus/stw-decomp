/* NegPickupShot_Init @ 8017c8e4  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
struct BF30 { char pad[48]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern char *sda13_m69c0;
extern char D_803AF484[];
void fn_801806ac(char *, void *);
void FxHandle_play(char *, char *);
void *SoundEvents_PickSound();
s32 PriestessesAttacking_Start();

void NegPickupShot_Init(char *arg0, void *arg1, void *arg2, char *arg3) {
    f32 temp_f0;
    void *temp_r3;

    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0xC);
    temp_r3 = SoundEvents_PickSound((D_803AF484), 0xF);
    if (temp_r3 != 0U) {
        fn_801806ac(arg0 + 0x3C, temp_r3);
        FxHandle_play(arg0 + 0x3C, arg0);
    }
    temp_f0 = (0.0f);
    M2C_FIELD(arg0, f32 *, 0x28) = temp_f0;
    ((struct BF30 *)arg0)->b1 = 1;
    ((struct BF30 *)arg0)->b0 = 0;
    M2C_FIELD(arg0, void **, 0x20) = arg1;
    M2C_FIELD(arg0, void **, 0x24) = arg2;
    M2C_FIELD(arg0, f32 *, 0x2C) = temp_f0;
    ((struct BF30 *)arg0)->b4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) == -1) {
        M2C_FIELD(arg0, s32 *, 0x38) = PriestessesAttacking_Start(sda13_m69c0 + 0x104, arg0);
    }
}
