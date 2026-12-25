/* Ent_DOOR_OnDisable @ 8023d674  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023d674 {
    char p0[0xa2];
    s8 close_now;
    char pa3[0x1];
    f32 open_time;
} S8023d674;
extern f32 sda13_m7c30;
M2C_UNK fn_80066840(void *);

void OnDisable__8Ent_DOORFi(S8023d674 *arg0) {
    arg0->close_now = 1;
    arg0->open_time = (f32) sda13_m7c30;
    fn_80066840(arg0);
}
