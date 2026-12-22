/* FUN_80134900 @ 80134900  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* node of the list walked by 801348c0: hands its +0x108 value to 80134924 */
typedef struct Node108 { u8 x0[0x108]; s32 x108; } Node108;
M2C_UNK fn_80134924(s32);

void fn_80134900(Node108 *arg0) {
    fn_80134924(arg0->x108);
}
