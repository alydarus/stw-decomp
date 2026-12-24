/* Probe_ReactToSides @ 80257a54  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80257a54 {
    char p0[0x4c];
    BF8 x4c;
    char p4d[0x17];
    f32 x64;
    f32 x68;
} S80257a54;
void Probe_ReactToSides(S80257a54 *arg0, char *arg1, char *arg2, u8 arg3, char *arg4, u8 arg5, void *unused) {
    if ((arg3 == 0) || (arg5 == 0)) {
        if (arg3 != 0) {
            arg0->x4c.b4 = 1;
            arg0->x4c.b5 = 0;
            arg0->x64 = (f32) (-0.150000006f);
            arg0->x68 = (f32) (0.5f);
            return;
        }
        if (arg5 != 0) {
            arg0->x4c.b4 = 1;
            arg0->x4c.b5 = 0;
            arg0->x64 = (f32) (0.150000006f);
            arg0->x68 = (f32) (0.5f);
        }
    }
}
