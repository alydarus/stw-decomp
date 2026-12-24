/* FUN_802572e4 @ 802572e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80360434[];
M2C_UNK fn_802573a4(char *, void *, void *);
M2C_UNK fn_80257adc(void *, void *);
M2C_UNK fn_80257e8c(char *, void *, void *);
M2C_UNK fn_80257f78(char *, void *, void *);
void fn_802580b0(char *, void *, void *);
void fn_80258190(char *, void *, void *);

void fn_802572e4(char *arg0, void *arg1, void *arg2) {
    char *temp_r4;

    fn_80257adc(arg0, arg1);
    fn_802573a4(arg0, arg1, arg2);
    fn_80257e8c(arg0, arg1, arg2);
    fn_80257f78(arg0, arg1, arg2);
    fn_802580b0(arg0, arg1, arg2);
    fn_80258190(arg0, arg1, arg2);
    temp_r4 = M2C_FIELD(arg0, char **, 0x30);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(temp_r4, f32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(temp_r4, f32 *, 0x44);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(temp_r4, f32 *, 0x48);
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(temp_r4, f32 *, 0x4C);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) + (*(f32 *)(D_80360434 + 4)));
}
