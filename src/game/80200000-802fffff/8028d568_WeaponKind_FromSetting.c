/* WeaponKind_FromSetting @ 8028d568  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
s32 WeaponKind_FromSetting(u32 x) {
    switch (x) {
    case 1: return 0x3c;
    case 2: return 0;
    case 3: return 1;
    case 4: return 2;
    case 5: return 4;
    case 6: return 3;
    case 0:
    default: return 0x3c;
    }
}
