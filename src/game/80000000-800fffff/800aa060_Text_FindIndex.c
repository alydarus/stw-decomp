/* Text_FindIndex @ 800aa060  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * The search reads the table pointer at +0x14 and the count at +0x24. Xbox 0x185330 also compares names without modifying this object. */
/* names, count: the list this search walks. */
#include "match/ctx.h"

typedef struct { char p0[0x14]; char **names; char p18[0x24 - 0x18]; u32 count; } O_800aa060;

int stricmp(const char *, const char *);

u32 FindIndex__4TextFPCc(const O_800aa060 *o, const char *name) {
    u32 i;
    for (i = 0; i < o->count; i++) {
        if (stricmp(name, o->names[i]) == 0) {
            return i;
        }
    }
    return 0;    /* ORIGINAL FAULT: a name that is not in the list gives the first text. */
}
