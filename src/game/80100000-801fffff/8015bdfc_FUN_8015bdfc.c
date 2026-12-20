/* FUN_8015bdfc @ 8015bdfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803A922C[];
extern char D_803A910C[];
extern char D_803A90BC[];
void fn_8015bdfc(char *arg0, f32 farg0) {
    f32 temp_f0;

    if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
        temp_f0 = (0.0f);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (*(s32 *)(D_803A922C + 4));
        (*(u32 *)(D_803A910C + 4)) = (u32) M2C_FIELD(arg0, u32 *, 0);
        (*(f32 *)(D_803A90BC + 16)) = temp_f0;
        (*(f32 *)(D_803A90BC + 20)) = temp_f0;
        (*(f32 *)(D_803A90BC + 24)) = temp_f0;
        (*(f32 *)(D_803A90BC + 28)) = farg0;
    }
}
