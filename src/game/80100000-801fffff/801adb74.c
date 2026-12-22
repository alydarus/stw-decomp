/* 801adb74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801adb74 */
#include "match/ctx.h"
extern char fn_801adafc[];
extern char D_803C7548[];
extern char D_803C7588[];
extern s16 sda13_m69b4;
extern s16 sda13_m69b8;
int __construct_array(int, int, int, int, int);
int fn_801adb74(void) {
    int c0;
    sda13_m69b8 = 32767;
    sda13_m69b4 = 16384;
    (*(f32 *)D_803C7548) = (1.0f);
    (*(f32 *)(D_803C7548 + 4)) = (0.0f);
    (*(f32 *)(D_803C7548 + 8)) = (0.0f);
    (*(f32 *)(D_803C7548 + 12)) = (0.0f);
    (*(f32 *)(D_803C7548 + 16)) = (0.0f);
    (*(f32 *)(D_803C7548 + 20)) = (1.0f);
    (*(f32 *)(D_803C7548 + 24)) = (0.0f);
    (*(f32 *)(D_803C7548 + 28)) = (0.0f);
    (*(f32 *)(D_803C7548 + 32)) = (0.0f);
    (*(f32 *)(D_803C7548 + 36)) = (0.0f);
    (*(f32 *)(D_803C7548 + 40)) = (1.0f);
    (*(f32 *)(D_803C7548 + 44)) = (0.0f);
    (*(f32 *)(D_803C7548 + 48)) = (0.0f);
    (*(f32 *)(D_803C7548 + 52)) = (-2000.0f);
    (*(f32 *)(D_803C7548 + 56)) = (0.0f);
    (*(f32 *)(D_803C7548 + 60)) = (1.0f);
    c0 = __construct_array(((int)D_803C7588), ((int)fn_801adafc), 0, 32, 6);
    return c0;
}

