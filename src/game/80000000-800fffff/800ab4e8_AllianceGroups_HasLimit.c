/* AllianceGroups_HasLimit @ 800ab4e8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
#include "include/shared/alliance_groups.h"
int AllianceGroups_HasLimit(AllianceGroups *groups, unsigned char group) { return groups->limit[group] != 0; }
