/* 80065b7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80065b7c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
extern int *sda13_m7538;
extern void fn_80071c04(int *, int, int *, int, u8 *);
extern void fn_8006fc74(int, int);
void fn_80065b7c(int a, int b, int c) {
    u8 cnt;
    int arr[9];
    s8 i;
    fn_80071c04(sda13_m7538, c, arr, 9, &cnt);
    for (i = 0; i < cnt; i++) fn_8006fc74(arr[i], b);
}
