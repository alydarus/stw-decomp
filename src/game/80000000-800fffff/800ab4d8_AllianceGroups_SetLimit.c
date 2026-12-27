/* AllianceGroups_SetLimit @ 800ab4d8 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "include/shared/alliance_groups.h"
/* returns the place of the limit less 0x84; no caller uses it */
void *AllianceGroups_SetLimit(AllianceGroups *groups, int group, int limit) {
    groups->limit[(unsigned char)group] = limit;
    return (char *)groups + (unsigned char)group;
}
