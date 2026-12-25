/* SoundMixer_StartMocap @ 8015aa6c  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary. The 0x20-byte frame is the saved r30/r31 plus f31 saved as double and as paired single
 * (stfd + psq_st); no padding local is needed. 0x8044ab24 and 0x803a92a4 are reached with lis/addi, so they are not small data. */
#include "match/ctx.h"

/* SoundVoice_Stop clears the halfwords at +0x80 and +0x82 of its argument */
typedef struct { char p0[0x80]; s16 x80; s16 x82; } A_8015aa6c;
typedef struct { A_8015aa6c *x0; } B_8015aa6c;
/* SoundLevel_Apply reads the float at +4 of its argument */
typedef struct { char p0[4]; f32 x4; char p8[4]; f32 xc; char p10[4]; f32 x14; char p18[4]; f32 x1c; } K_8015aa6c;
typedef struct { char p0[8]; K_8015aa6c x8; } G_8015aa6c;
/* 8015ac98 uses this object up to +0x14 */
typedef struct { char p0[4]; f32 x4; char p8[0x14 - 8]; } H_8015aa6c;

extern B_8015aa6c **D_80478ed0;
extern B_8015aa6c **D_80478ed8;
extern u8 D_80478ec5;
extern u8 D_80478ec6;
extern f32 D_80478f90;
extern f32 D_80478f94;
extern f32 D_80478f98;
extern G_8015aa6c D_8044ab24;
extern H_8015aa6c D_803a92a4;

void SoundVoice_Stop(A_8015aa6c *);
void SoundLevel_Apply(K_8015aa6c *);

void SoundMixer_StartMocap(void) {
    u32 i;
    f32 v;

    for (i = 0; i < 2; i++) {
        SoundVoice_Stop(D_80478ed0[i]->x0);
    }
    SoundVoice_Stop(D_80478ed8[0]->x0);
    D_80478ec6 = 1;
    D_80478ec5 = 1;
    D_80478f90 = D_8044ab24.x8.x4;
    v = D_8044ab24.x8.x1c;
    D_8044ab24.x8.x4 = v;
    SoundLevel_Apply(&D_8044ab24.x8);
    D_803a92a4.x4 = v;
    D_80478f94 = D_8044ab24.x8.xc;
    D_80478f98 = D_8044ab24.x8.x14;
}
