/* fn_800aa060 @ 800aa060  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * The search reads the table pointer at +0x14 and the count at +0x24. Xbox 0x185330 also compares names without modifying this object. */
#include "match/ctx.h"

typedef struct { char p0[0x14]; char **x14; char p18[0x24 - 0x18]; u32 x24; } O_800aa060;

int stricmp(const char *, const char *);

u32 fn_800aa060(const O_800aa060 *o, const char *name) {
    u32 i;
    for (i = 0; i < o->x24; i++) {
        if (stricmp(name, o->x14[i]) == 0) {
            return i;
        }
    }
    return 0;
}
