/* weapon_reverbs.h - the echoes of the four weapons' powers: 0x20 bytes, allocated by 80187d0c, constructor 8015bf18, loaded by 8015bf40. */
#ifndef MATCH_WEAPON_REVERBS_H
#define MATCH_WEAPON_REVERBS_H

typedef struct WeaponReverbs {
    void *swordCentre, *swordRadius;
    void *twinSwordCentre, *twinSwordRadius;
    void *spearCentre, *spearRadius;
    void *hammerCentre, *hammerRadius;
} WeaponReverbs;

#endif
