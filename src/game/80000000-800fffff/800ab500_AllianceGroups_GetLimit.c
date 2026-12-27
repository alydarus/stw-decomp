/* AllianceGroups_GetLimit @ 800ab500 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
#include "include/shared/alliance_groups.h"
int AllianceGroups_GetLimit(AllianceGroups *groups, unsigned char group) { return groups->limit[group]; }
