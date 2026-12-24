/* Probe_TestLookPoint @ 80257b58  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
u8 CameraProbe_TraceHits(void *, char *, void *);
void Probe_TestLookPoint(char *arg0, char *arg1, const char *arg2) {
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    u8 var_r0;

    temp_f3 = M2C_CFIELD(arg2, f32 *, 0);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x6C);
    if ((temp_f3 < (temp_f2 - temp_f1)) || (temp_f3 > (temp_f2 + temp_f1))) {
        var_r0 = 0;
    } else {
        temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x70);
        temp_f3_2 = M2C_CFIELD(arg2, f32 *, 4);
        if ((temp_f3_2 < (temp_f2_2 - temp_f1)) || (temp_f3_2 > (temp_f2_2 + temp_f1))) {
            var_r0 = 0;
        } else {
            temp_f2_3 = M2C_FIELD(arg0, f32 *, 0x74);
            temp_f3_3 = M2C_CFIELD(arg2, f32 *, 8);
            if ((temp_f3_3 < (temp_f2_3 - temp_f1)) || (temp_f3_3 > (temp_f2_3 + temp_f1))) {
                var_r0 = 0;
            } else {
                var_r0 = 1;
            }
        }
    }
    if ((var_r0 == 0) && (CameraProbe_TraceHits(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, char **, 0x30), char **, 0x20), void **, 0x60), arg1, (arg0 + 0x6C)) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x80) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x80) = 1;
}
