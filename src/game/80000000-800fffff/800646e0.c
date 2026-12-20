/* 800646e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800646e0 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { int *src; u32 n; } G;
extern G sda13_m7598;
extern int *sda13_m7590;
extern char D_4cd0[0x40];
extern int fn_8006b4fc(char *, int);
void fn_800646e0(void) {
    u32 i;
    for (i = 0; i < sda13_m7598.n; i++) sda13_m7590[i] = fn_8006b4fc(D_4cd0, sda13_m7598.src[i]);
}
