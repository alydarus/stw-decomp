/* Radar_SetShown @ 800c6610  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name: EntLoad_WORLDSPAWN2 8026cb98 passes the radar and a bool. */
/* 8026cb98 passes a bool */
#include "match/ctx.h"

typedef struct Part1f8 { char p0[0xaa0]; u8 shown; } Part1f8;

void Radar_SetShown(Part1f8 *part, u8 on) {
    part->shown = on;
}
