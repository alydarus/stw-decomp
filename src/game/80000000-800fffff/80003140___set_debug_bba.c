/* __set_debug_bba @ 80003140  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   SDK symbol of __start.c: 80003154 (__start) calls it in the argument part, and the header
   refs/pikmin2/include/Dolphin/__start.h declares it next to __check_pad3 (80003100). */
#include "match/ctx.h"
extern u8 Debug_BBA; /* r13 - 0x5ef0 */
void __set_debug_bba(void) {
    Debug_BBA = 1;
}
