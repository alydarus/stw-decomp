/* 801f3ab0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f3ab0 */
#include "match/ctx.h"
void fn_801f3f10(f32, char *, int, int);
int fn_801f4ffc(char *, int, int);

s32 fn_801f3ab0(char *arg0, int p1, int p2, f32 farg0, f32 farg1) {
    char *t;
    f32 temp_f3;
    f32 var_f1;
    s32 var_r3;
    u8 var_r0;
    u8 var_r31;

    var_f1 = farg0;
    temp_f3 = (0.0f);
    var_r0 = 0;
    var_r3 = 0;
    var_r31 = 1;
    if ((var_f1 <= (temp_f3 + farg1)) && ((temp_f3 - farg1) <= var_f1)) {
        var_r0 = 1;
    }
    if ((var_r0 != 0) && (((u8) (*(u8 *)((char *)(arg0) + 0x138)) >> 3U) & 1)) {
        var_f1 = (*(f32 *)((char *)(arg0) + 0x110));
        var_r31 = 0;
    }
    t = *(char **)(arg0 + 0x20);
    if (*(u8 *)(t + 0xA8) == 0) {
    if ((var_f1 > farg1) && ((u8) (*(u8 *)((char *)(arg0) + 0xC)) == 0)) {
        fn_801f3f10(var_f1, arg0, p1, p2);
        if (var_r31 != 0) {
            fn_801f4ffc(arg0 + 8, 0, 1);
        }
        return 1;
    }
    if ((var_f1 < -farg1) && ((u8) (*(u8 *)((char *)(arg0) + 0xD)) == 0)) {
        fn_801f3f10(var_f1, arg0, p1, p2);
        if (var_r31 != 0) {
            fn_801f4ffc(arg0 + 8, 1, 1);
        }
        var_r3 = 1;
    }
    }
    return var_r3;
}
