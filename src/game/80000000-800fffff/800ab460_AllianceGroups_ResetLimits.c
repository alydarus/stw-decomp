/* AllianceGroups_ResetLimits @ 800ab460  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Fills the 22 bytes at +0x84 with the byte at 0x80477de2 (read again for each one).
 * Structural twin 80056a10 (e42a817), the same counted byte loop copying 6 bytes to +0xc8. */
#include "match/ctx.h"

#include "include/shared/alliance_groups.h"

extern u8 D_80477de2;

void AllianceGroups_ResetLimits(AllianceGroups *groups) {
    int i;

    for (i = 0; i < 22; i++) {
        groups->limit[i] = D_80477de2;
    }
}
