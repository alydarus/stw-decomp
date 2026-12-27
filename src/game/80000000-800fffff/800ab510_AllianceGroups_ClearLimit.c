/* AllianceGroups_ClearLimit @ 800ab510 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "include/shared/alliance_groups.h"
void *AllianceGroups_ClearLimit(AllianceGroups *groups, int group) {
    groups->limit[(unsigned char)group] = 0;
    return (char *)groups + (unsigned char)group;
}
