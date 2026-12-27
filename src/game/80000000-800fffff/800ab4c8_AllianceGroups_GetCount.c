/* AllianceGroups_GetCount @ 800ab4c8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
#include "include/shared/alliance_groups.h"
int AllianceGroups_GetCount(AllianceGroups *groups, unsigned char group) { return groups->count[group]; }
