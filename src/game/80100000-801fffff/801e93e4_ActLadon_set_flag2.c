/* ActLadon_set_flag2 @ 801e93e4  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF68 { char pad[104]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void ActLadon_set_flag2(char *arg0) {
    ((struct BF68 *)arg0)->b2 = 1;
}
