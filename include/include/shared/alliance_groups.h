/* alliance_groups.h - the table of the 22 alliance groups ("sides"), 8038ca98. Made by 800ab55c. */
#ifndef SHARED_ALLIANCE_GROUPS_H
#define SHARED_ALLIANCE_GROUPS_H

#include "include/shared/limits.h"

typedef struct AllianceGroups {
    unsigned int hostile[22];    /* 0x00 one bit for each hostile group */
    short count[22];             /* 0x58 living members (800ab484) */
    SideLimit limit[22];         /* 0x84 most living members, 0: no limit (800ab4d8) */
} AllianceGroups;

#endif
