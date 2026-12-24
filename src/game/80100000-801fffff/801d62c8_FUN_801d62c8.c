/* FUN_801d62c8 @ 801d62c8  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0), 'bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/ladder.h"
void fn_80066840(void *);
void fn_801d6424(Ladder *, Climber *, u8);
s32 fn_801d81c8();
u8 fn_801d820c(LadderUsers *, Climber *);

void fn_801d62c8(Ladder *ladder, Climber *c) {
    u8 listed;

    listed = 0;
    if (fn_801d81c8(&ladder->list) != -1) {
        listed = 1;
    } else if (fn_801d820c(&ladder->list, c) != 0) {
        listed = 1;
    }
    if (listed != 0) {
        fn_801d6424(ladder, c, 1);
        if (c->y > ladder->split_y) {
            c->mount.b80 = 0;
        } else {
            c->mount.b80 = 1;
        }
        fn_80066840(ladder);
    }
}
