/* FUN_801be9d4 @ 801be9d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* slot +0x12c of the set-use-target class (vtable 8032fc7c): 801bebd4 calls it with the user and an enable flag */
typedef struct { char p0[0x84]; s32 x84; char p88[0x9c - 0x88]; struct Character *user; u32 state; } Ent_SET_USE_TARGET;
void fn_800498c0(struct Character *, Ent_SET_USE_TARGET *, s32);
void fn_800498e8(struct Character *);

void fn_801be9d4(Ent_SET_USE_TARGET *e, struct Character *c, u8 enabled) {
    if (c != NULL) {
        if (enabled != 0) {
            fn_800498c0(c, e, e->x84);
            return;
        }
        fn_800498e8(c);
        if (e->user == c && e->state == 0) {
            e->user = NULL;
        }
    }
}
