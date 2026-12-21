/* Navigator_set_flag3c @ 8012b900  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012b848 saves Navigator.mode (+0xa4) at +0xa8 and calls 800a1a74 on owner.health. See 8012b22c for the layout and 8012a564 for use_target. GC 800a1a74 takes a byte switch and accesses eight 0x14-byte records at Health +0x64. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x310];
    char health[0x64 + 8 * 0x14];
} Character;

typedef struct Navigator {
    char p0[0x24];
    Character *owner;
    char p28[0x3c - 0x28];
    u8 b7 : 1, useTarget : 1, rest : 6;
    char p3d[0xa4 - 0x3d];
    s32 mode;
    s32 savedMode;
} Navigator;

void fn_800a1a74(char *, u8, f32);

void fn_8012b900(Navigator *nav, s32 use_target) {
    nav->b7 = 1;
    nav->useTarget = use_target;
    if (nav->mode == 9 || nav->mode == 10) {
        fn_800a1a74(nav->owner->health, 0, 0.1f);
        nav->mode = nav->savedMode;
    }
}
