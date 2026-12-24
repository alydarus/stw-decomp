/* Swarm_prev_index @ 801ef5a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Swarm_prev_index(char *arg0, u8 arg1) {
    if (arg1 != 0) {
        return (u8) (arg1 - 1);
    }
    return 7U;
}
