/* CL_8021d178 @ 8021d178  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern int sda13_m6a54;
void fn_80194014(int, int, int);
u8 fn_80194268(int, int);
u8 fn_8021d28c(int, int, f32);
void fn_8021d178(char *p, int a, f32 f) {
    char *o; int i; int t;
    for (i = 0; i < *(int *)(p + 4); i++) {
        if (!fn_8021d28c(((int *)*(char **)(p + 0xc))[i], a, f)) {
            o = (char *)((int *)*(char **)(p + 0xc))[i];
            if (fn_80194268(sda13_m6a54, *(int *)(o + 0x24))) fn_80194014(sda13_m6a54, (int)(o + 0x24), 1);
            if (fn_80194268(sda13_m6a54, *(int *)(o + 0x28))) fn_80194014(sda13_m6a54, (int)(o + 0x28), 1);
            if (fn_80194268(sda13_m6a54, *(int *)(o + 0x2c))) fn_80194014(sda13_m6a54, (int)(o + 0x2c), 1);
            *(int *)(p + 4) = *(int *)(p + 4) - 1;
            t = ((int *)*(char **)(p + 0xc))[*(int *)(p + 4)];
            ((int *)*(char **)(p + 0xc))[*(int *)(p + 4)] = ((int *)*(char **)(p + 0xc))[i];
            ((int *)*(char **)(p + 0xc))[i] = t;
        }
    }
}
