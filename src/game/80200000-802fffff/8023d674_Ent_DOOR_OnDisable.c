/* Ent_DOOR_OnDisable @ 8023d674  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023d674 {
    char p0[0xa2];
    s8 close_now;
    char pa3[0x1];
    f32 open_time;
} S8023d674;
extern f32 sda_m7c30;
M2C_UNK Entity_add_to_update_list(void *);

void OnDisable__8Ent_DOORFi(S8023d674 *arg0) {
    arg0->close_now = 1;
    arg0->open_time = (f32) sda_m7c30;
    Entity_add_to_update_list(arg0);
}
