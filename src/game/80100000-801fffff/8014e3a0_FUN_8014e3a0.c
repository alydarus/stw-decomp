/* FUN_8014e3a0 @ 8014e3a0  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
#include "match/ent_7slots.h"
void fn_8014ccc4(Ent7Child *, int);

void fn_8014e3a0(Ent7Child *e) {
    s32 s;

    if (e->host != 0U) {
        s = e->state;
        if ((s == 0) || (s == 0x14)) {
            e->state = 0xC;
            return;
        }
        fn_8014ccc4(e, 0xD);
    }
}
