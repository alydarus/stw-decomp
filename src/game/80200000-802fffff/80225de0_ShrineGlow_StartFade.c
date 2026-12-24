/* ShrineGlow_StartFade @ 80225de0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) base + i*S + off left-assoc */
#include "match/ctx.h"
typedef struct S80225de0a {
    s8 x0;
    char p1[0x7];
    s32 x8;
    s32 xc;
    s32 x10;
    s16 x14;
    char p16[0x2];
    f32 x18;
    f32 x1c;
    char p20[0x1c];
    void *x3c;
} S80225de0a;
typedef struct S80225de0b {
    char *x0;
    char p4[0x2];
    u16 x6;
} S80225de0b;
extern char D_80339B84[];
void ShrineGlow_StartFade(S80225de0a *arg0) {
    f32 temp_f0;
    S80225de0b *temp_r8;

    temp_r8 = arg0->x3c;
    arg0->x14 = (s16) ((u32) (*(u32 *)(((char *)temp_r8->x0 + temp_r8->x6 * 0x10 + 0xC))) >> 0x10U);
    arg0->xc = 0;
    arg0->x8 = 0;
    arg0->x10 = 2;
    temp_f0 = (*(f32 *)(((arg0->x10 * 4) + ((s32)D_80339B84))));
    arg0->x1c = temp_f0;
    arg0->x18 = temp_f0;
    arg0->x0 = 1;
}
