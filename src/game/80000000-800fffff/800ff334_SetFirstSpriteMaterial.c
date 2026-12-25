/* SetFirstSpriteMaterial @ 800ff334  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* 80066cd0 sets the same global to the lowest sprite material that Parser_LoadTextureList returns; 800ee640 (front
   end) passes the number of materials. The DOL has no load of it. */
#include "match/ctx.h"
extern s32 sda13_m7290;
void SetFirstSpriteMaterial(s32 arg0) {
    sda13_m7290 = arg0;
}
