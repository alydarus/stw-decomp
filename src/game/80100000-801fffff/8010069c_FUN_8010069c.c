/* FUN_8010069c @ 8010069c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* base constructor of the text-file reader (called first by 8010059c) */
#include "match/textfile.h"
void fn_8010069c(TextFile *f, s32 v) {
    f->x0 = v;
    f->x10 = 0;
    f->x18 = 0;
}
