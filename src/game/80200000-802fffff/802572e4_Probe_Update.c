/* Probe_Update @ 802572e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80360434[];
M2C_UNK Probe_RunTests(char *, void *, void *);
M2C_UNK Probe_UpdateLookPoint(void *, void *);
M2C_UNK Probe_UpdateHeight(char *, void *, void *);
M2C_UNK Probe_UpdateCeiling(char *, void *, void *);
void Probe_UpdateSide(char *, void *, void *);
void fn_80258190(char *, void *, void *);

void Probe_Update(char *arg0, void *arg1, void *arg2) {
    char *temp_r4;

    Probe_UpdateLookPoint(arg0, arg1);
    Probe_RunTests(arg0, arg1, arg2);
    Probe_UpdateHeight(arg0, arg1, arg2);
    Probe_UpdateCeiling(arg0, arg1, arg2);
    Probe_UpdateSide(arg0, arg1, arg2);
    fn_80258190(arg0, arg1, arg2);
    temp_r4 = M2C_FIELD(arg0, char **, 0x30);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(temp_r4, f32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(temp_r4, f32 *, 0x44);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(temp_r4, f32 *, 0x48);
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(temp_r4, f32 *, 0x4C);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) + (*(f32 *)(D_80360434 + 4)));
}
