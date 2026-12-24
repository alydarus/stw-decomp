/* c_str__10UNI_STRINGFv @ 80008ab0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* a string object holds a handle: the address of the slot with the text block, whose text starts at +6 */
char *c_str__10UNI_STRINGFv(char ***string) {
    return **string + 6;
}
