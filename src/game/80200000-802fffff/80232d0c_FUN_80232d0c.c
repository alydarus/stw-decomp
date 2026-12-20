/* FUN_80232d0c @ 80232d0c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) reload as u16 gives lhz */
#include "match/ctx.h"
extern char D_803C2E54[];
void fn_80232d0c(char *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    s16 var_r0;
    s16 var_r0_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        temp_f1 = (133.0f) / (f32) (*(u8 *)(D_803C2E54 + 11485));
        if (temp_f1 >= (0.0f)) {
            var_r0 = (s16) ((0.5f) + temp_f1);
        } else {
            var_r0 = (s16) (temp_f1 - (0.5f));
        }
        M2C_FIELD(arg0, s16 *, 0x56) = var_r0;
        M2C_FIELD(arg0, u16 *, 0x54) = (u16) M2C_FIELD(arg0, u16 *, 0x56);
        return;
    }
    temp_f1_2 = (100.0f) / (f32) (*(u8 *)(D_803C2E54 + 11491));
    if (temp_f1_2 >= (0.0f)) {
        var_r0_2 = (s16) ((0.5f) + temp_f1_2);
    } else {
        var_r0_2 = (s16) (temp_f1_2 - (0.5f));
    }
    M2C_FIELD(arg0, s16 *, 0x56) = var_r0_2;
    M2C_FIELD(arg0, u16 *, 0x54) = (u16) M2C_FIELD(arg0, u16 *, 0x56);
}
