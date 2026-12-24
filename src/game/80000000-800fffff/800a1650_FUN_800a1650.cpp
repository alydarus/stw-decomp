/* 800a1650 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetLimit__5CrowdFv */
//CPP
#include "match/ctx.h"
#include "include/shared/health.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
struct Settings {
    char p0[0x28];
    u8 difficulty;
};
extern "C" Settings D_803A7B14;
/* functions of this file on the shared Health */
struct Crowd : Health {
    void SetLimit();
};
void Crowd::SetLimit() {
    switch (member_count) {
    case 0: case 1: case 2: melee_limit = 1; break;
    case 3: case 4: melee_limit = 2; break;
    case 5: case 6: melee_limit = 3; break;
    case 7: case 8: melee_limit = 4; break;
    case 9: case 10: melee_limit = 4; break;
    case 11: case 12: melee_limit = 4; break;
    default: melee_limit = 4; break;
    }
    if (D_803A7B14.difficulty == 0) {
        if (melee_limit > 1) melee_limit--;
    } else if (D_803A7B14.difficulty == 3) {
        melee_limit += 2;
        if (melee_limit > member_count) melee_limit = member_count;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Crowd, sizeof(Crowd) == sizeof(Shared_Health));
