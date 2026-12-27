/* Clouds_SetParameters @ 800ee1d8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name: sets height, scale, speed and angle of the clouds (record fields cloud_height .. of WORLDSPAWN2); two of the four are read by
   Clouds_Draw 800ee1ec, which follows. */
#include "match/ctx.h"
extern f32 sda_m7020;
extern f32 sda_m7e50;
f32 sda_m7e4c = 1.0f;
f32 sda_m701c;
void Clouds_SetParameters(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    sda_m7020 = farg0;
    sda_m7e50 = farg1;
    sda_m7e4c = farg2;
    sda_m701c = farg3;
}
