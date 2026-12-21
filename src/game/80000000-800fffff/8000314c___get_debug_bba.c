/* __get_debug_bba @ 8000314c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   SDK symbol of __start.c: 80003154 (__start) calls it after __check_pad3 and compares the result with 1 before it
   starts the debugger. Same byte as __set_debug_bba (80003140). */
#include "match/ctx.h"
extern u8 Debug_BBA; /* r13 - 0x5ef0 */
u8 __get_debug_bba(void) {
    return Debug_BBA;
}
