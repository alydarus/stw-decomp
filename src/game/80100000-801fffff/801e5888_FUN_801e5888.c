/* FUN_801e5888 @ 801e5888  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef struct Charge {     /* 801e5bd8, 801e58d0 */
    char p0[0x1c];
    s32 group;              /* -1: none */
    char p20[8];
    u8 on : 1, b1 : 1, nearList : 1, b3 : 1, started : 1, grows : 1, shows : 1, b7 : 1;
} Charge;
void state_cleanup_by_type(void *);

void fn_801e5888(Charge *charge) {
    if (charge->group != -1) {
        state_cleanup_by_type(arg0);
    }
    charge->b3 = 0;
}
