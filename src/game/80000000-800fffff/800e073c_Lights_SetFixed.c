/* Lights_SetFixed @ 800e073c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Light_InitFixed(void *, char *, char *, char *, char *, float, float);

void Lights_SetFixed(char *arg0, char *arg1, char *arg2, char *arg3, char *arg4, s8 arg5, float f1, float f2) {
    Light_InitFixed(arg0 + (arg5 << 8), arg1, arg2, arg3, arg4, f1, f2);
}
