/* ParticleEmitter_dtor @ 801a5be0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Destructor that 801a4b94 and 801a4dbc run over the same array of emitters (PR 218, gama20000). */
#include "match/ctx.h"
extern char ParticleTime_dtor[];
M2C_UNK Memory_Free(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *__dt__15ParticleEmitterFv(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x52) != 0) {
            __destroy_arr(arg0 + 0x52, (ParticleTime_dtor), 4, 0x10);
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
