/* Bling_ScaleColour @ 8024efac  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued permuter-mutated source (no new_var chains, no do/while(0)).
   Scales the three gains, maps each (gain - 1) / 254 over 0x100 - base[i], sums the low two bits of the three
   results and rounds channels 0 and 2 up when that sum reaches 6 and 3; Clamp_s16 clamps each channel for the caller to store.
   Evidence: 1.0f / 254.0f are the .sdata2 floats at r2-0x32c4 / r2-0x32c0 (fconst); `cond ? 1 : 0` gives the
   slot order of the DOL (plain `(f32)(e >= 6)` swaps the 0x40/0x48 conversion slots). */
/* 8024f09c reads the base conversion at sp+0x40; 8024f0f8 reads the threshold result at sp+0x48. */
#include "match/ctx.h"

extern f32 sda_m7bb4;
extern f32 sda_m7bb0;
extern f32 sda_m7bac;
extern const s16 sda2_m32cc[4];
extern s16 sda_m7ba0[4];
s16 sda_m7b76 = 1023;
s16 sda_m7b78 = -1024;
s16 sda_m7b7a = 1023;
s16 sda_m7b7c = -1024;
s16 sda_m7b7e = 1023;
s16 sda_m7b80 = -1024;
s16 Clamp_s16(s16 *v, s16 *a, s16 *b);

/* gains at r13-0x7bb4/-0x7bb0/-0x7bac; base levels in .sdata2 r2-0x32cc */
void Bling_ScaleColour(f32 r, f32 g, f32 b)
{
    f32 x, y, z;
    int e;
    s16 t0, t1, t2;
    sda_m7bb4 *= r;
    sda_m7bb0 *= g;
    sda_m7bac *= b;
    x = (sda_m7bb4 - 1.0f) / 254.0f * (f32)(0x100 - sda2_m32cc[0]);
    y = (sda_m7bb0 - 1.0f) / 254.0f * (f32)(0x100 - sda2_m32cc[1]);
    z = (sda_m7bac - 1.0f) / 254.0f * (f32)(0x100 - sda2_m32cc[2]);
    e = ((int)x & 3) + ((int)y & 3) + ((int)z & 3);
    t0 = (f32)sda2_m32cc[0] + x + (f32)(e >= 6 ? 1 : 0);
    sda_m7ba0[0] = Clamp_s16(&t0, &sda_m7b80, &sda_m7b7e);
    t1 = (f32)sda2_m32cc[1] + y;
    sda_m7ba0[1] = Clamp_s16(&t1, &sda_m7b7c, &sda_m7b7a);
    t2 = (f32)sda2_m32cc[2] + z + (f32)(e >= 3 ? 1 : 0);
    sda_m7ba0[2] = Clamp_s16(&t2, &sda_m7b78, &sda_m7b76);
    sda_m7ba0[3] = sda2_m32cc[3];
}
