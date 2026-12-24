/* Ent_ARES_FIREBALL_Finish @ 8025cee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8025cee0 {
    char p0[0x3c];
    s8 x3c;
    char p3d[0x3f1];
    s8 x42e;
} S8025cee0;
M2C_UNK Entity_remove_from_update_list(void *);

void Ent_ARES_FIREBALL_Finish(S8025cee0 *arg0, u8 arg1) {
    if (arg1 != 0) {
        Entity_remove_from_update_list(arg0);
        arg0->x42e = 0;
        return;
    }
    arg0->x3c = 1;
}
