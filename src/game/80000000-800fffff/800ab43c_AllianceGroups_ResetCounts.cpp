/* AllianceGroups_ResetCounts @ 800ab43c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: sets the 22 counts at +0x58 that AllianceGroups_MoveMember changes; sister of AllianceGroups_ResetLimits.
 * ResetCounts as a member: the constructor in 800ab55c (800ab81c) contains the same loop, there too as an inline member of the class. */
//CPP
#include "match/ctx.h"
#include "include/shared/alliance_groups.h"

extern "C" {
extern s16 D_80477de0;
void AllianceGroups_ResetCounts(AllianceGroups *groups);
}

struct AllianceTable : AllianceGroups {
    void ResetCounts()
    {
        for (int i = 0; i < 22; i++) count[i] = D_80477de0;
    }
};

void AllianceGroups_ResetCounts(AllianceGroups *groups)
{
    static_cast<AllianceTable *>(groups)->ResetCounts();
}
