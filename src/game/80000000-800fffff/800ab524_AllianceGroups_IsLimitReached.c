/* 800ab524 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AllianceGroups_IsLimitReached */
#include "include/shared/alliance_groups.h"
int AllianceGroups_IsLimitReached(AllianceGroups *groups, unsigned char group) {
    int reached = 0;
    if (groups->limit[group] != 0) {
        if (groups->count[group] >= groups->limit[group]) reached = 1;
    }
    return reached;
}
