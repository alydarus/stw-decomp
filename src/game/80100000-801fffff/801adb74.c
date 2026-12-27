/* 801adb74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801adb74 */
/* Static initialiser of the unit (.ctors): runs once before main.
   After the statics of the shared header it builds the six save headers of 32 bytes at 803c7588. */
#include "match/ctx.h"
typedef struct { f32 m[4][4]; } Matrix44;
extern char SaveHeader_Init[];
Matrix44 D_803C7548;
extern char D_803c7588[];    /* six save headers of 32 bytes */
s16 sda13_m69b4;
s16 sda13_m69b8;
void __construct_array(void *, void *, void *, int, int);
void fn_801adb74(void) {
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
    __construct_array(D_803c7588, SaveHeader_Init, 0, 32, 6);
}
