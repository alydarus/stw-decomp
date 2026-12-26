/* Ent_LADDER_CanUse @ 801d60e4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x108 of the class table 80330f20 (Ent_LADDER). */
#include "match/ctx.h"
#include "include/ladder.h"
/* May this character get on the ladder now, and which way (side)? state (+0x98) 0 allows both ways, 3 only the upper end and 2 only the lower end.
   The first height test is a helper with const arguments: the DOL loads the height again in the loops (801d618c, 801d61e8). */
typedef struct { char p0[0xac]; f32 height; } ClimberSize;
typedef struct { char p0[0x98]; int state; } LadderState;
static inline int InUpperHalf(const Ladder *ladder, const Climber *climber) { return climber->y > ladder->split_y; }
int CanUse__10Ent_LADDERFPv(Ladder *ladder, Climber *climber) {
    Climber *c;
    u32 i;
    u8 up, ok, blocked;
    int state = ((LadderState *)ladder)->state;
    int idle = state == 0;
    if (InUpperHalf(ladder, climber)) {
        up = 1;
        ok = idle | (state == 3);
    } else {
        up = 0;
        ok = idle | (state == 2);
    }
    if (ok) {
        blocked = 0;
        if (!up) {
            f32 distance = 2.0f * (((ClimberSize *)climber)->height / 3.0f);
            for (i = 0; i < ladder->list.count; i++) {
                c = ladder->list.users[i].climber;
                if (c->mount.b40 && c->mount.b80 && c->y < distance + climber->y) {
                    blocked = 1;
                    break;
                }
            }
        } else {
            f32 distance = ((ClimberSize *)climber)->height;
            for (i = 0; i < ladder->list.count; i++) {
                c = ladder->list.users[i].climber;
                if (c->mount.b40 && !c->mount.b80 && c->y > climber->y - distance) {
                    blocked = 1;
                    break;
                }
            }
        }
        ladder->side = up ? 1 : -1;
        return !blocked;
    }
    ladder->side = 0;
    return 0;
}
