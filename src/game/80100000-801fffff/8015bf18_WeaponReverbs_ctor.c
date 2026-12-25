/* WeaponReverbs_ctor @ 8015bf18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/weapon_reverbs.h"
WeaponReverbs *WeaponReverbs_ctor(WeaponReverbs *p) {
    p->swordCentre = 0;
    p->swordRadius = 0;
    p->twinSwordCentre = 0;
    p->twinSwordRadius = 0;
    p->spearCentre = 0;
    p->spearRadius = 0;
    p->hammerCentre = 0;
    p->hammerRadius = 0;
    return p;
}
