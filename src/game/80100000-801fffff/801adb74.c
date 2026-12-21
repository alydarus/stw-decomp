/* 801adb74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801adb74; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The constants of the shared header, as in 0x801a4800 (a 4x4 matrix, identity with m[3][1] = -2000), and the six progress records. */
#include "match/ctx.h"
extern char D_801ADAFC[];
typedef struct Mtx44 { f32 m[4][4]; } Mtx44;
extern Mtx44 D_803C7548;
extern char D_803C7588[];
extern s16 sda13_m69b4;
extern s16 sda13_m69b8;
int fn_802c3060(int, int, int, int, int);
int fn_801adb74(void) {
    int c0;
    sda13_m69b8 = 32767;
    sda13_m69b4 = 16384;
    D_803C7548.m[0][0] = 1.0f;
    D_803C7548.m[0][1] = 0.0f;
    D_803C7548.m[0][2] = 0.0f;
    D_803C7548.m[0][3] = 0.0f;
    D_803C7548.m[1][0] = 0.0f;
    D_803C7548.m[1][1] = 1.0f;
    D_803C7548.m[1][2] = 0.0f;
    D_803C7548.m[1][3] = 0.0f;
    D_803C7548.m[2][0] = 0.0f;
    D_803C7548.m[2][1] = 0.0f;
    D_803C7548.m[2][2] = 1.0f;
    D_803C7548.m[2][3] = 0.0f;
    D_803C7548.m[3][0] = 0.0f;
    D_803C7548.m[3][1] = -2000.0f;
    D_803C7548.m[3][2] = 0.0f;
    D_803C7548.m[3][3] = 1.0f;
    c0 = fn_802c3060(((int)D_803C7588), ((int)D_801ADAFC), 0, 32, 6);
    return c0;
}

