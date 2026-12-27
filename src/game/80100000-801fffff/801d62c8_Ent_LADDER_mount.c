/* Ent_LADDER_mount @ 801d62c8  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0), 'bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/ladder.h"
void Entity_add_to_update_list(void *);
void Character_set_ladder(Ladder *, Climber *, u8);
s32 LadderUserArray_IndexOf(LadderUsers *, Climber *);
u8 LadderUserArray_Add(LadderUsers *, Climber *);

void Ent_LADDER_mount(Ladder *ladder, Climber *c) {
    u8 listed;

    listed = 0;
    if (LadderUserArray_IndexOf(&ladder->list, c) != -1) {
        listed = 1;
    } else if (LadderUserArray_Add(&ladder->list, c) != 0) {
        listed = 1;
    }
    if (listed != 0) {
        Character_set_ladder(ladder, c, 1);
        if (c->y > ladder->split_y) {
            c->mount.b80 = 0;
        } else {
            c->mount.b80 = 1;
        }
        Entity_add_to_update_list(ladder);
    }
}
