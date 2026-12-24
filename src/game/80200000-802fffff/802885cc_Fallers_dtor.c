/* Fallers_dtor @ 802885cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char __dt__6FallerFv[];
M2C_UNK Memory_Free(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *__dt__7FallersFv(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        __destroy_arr(arg0 + 8, (__dt__6FallerFv), 0x70, 0xA);
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
