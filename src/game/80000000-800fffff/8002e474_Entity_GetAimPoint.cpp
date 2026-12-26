/* Entity_GetAimPoint @ 8002e474  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
/* 801b7a48 and 8007204c read the point the result points to. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"
V *EntityInterface::GetAimPoint() {
    return GetPosition();
}
