/* FUN_800ddfbc @ 800ddfbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"

typedef struct Object_8038d6b8 { char p0[0x3c]; u8 : 1, b40 : 1, : 6; } Object_8038d6b8;
extern s8 sda13_m7248;
void fn_800ddb6c(Object_8038d6b8 *);

void fn_800ddfbc(Object_8038d6b8 *o) {
    if (o->b40) {
        fn_800ddb6c(o);
    }
    sda13_m7248 = 1;
}
