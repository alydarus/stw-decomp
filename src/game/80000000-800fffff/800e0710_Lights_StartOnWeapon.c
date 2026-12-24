/* Lights_StartOnWeapon @ 800e0710  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Light_StartOnWeapon(void *, char *, char *, char *, f32, f32, f32);

void Lights_StartOnWeapon(char *arg0, char *arg1, f32 farg0, f32 b, f32 d, char *arg2, char *arg3, s8 arg4) {
    Light_StartOnWeapon(arg0 + (arg4 << 8), arg1, arg2, arg3, farg0, b, d);
}
