/* 8015c028 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13WeaponReverbsFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
struct Vec4;
/* one effect of a named sound; the effects of a sound are chained and the first one speaks for all (see 0x8018383c) */
struct Effect {    /* vtable 0x803250D4 */
    virtual ~Effect();
    virtual void vc();
    virtual void v10();
    virtual void Start(const Vec4 &pos, void *owner);
    virtual void Update(const Vec4 &pos);
    virtual void Stop();
    virtual u8 v20();
    virtual u8 IsPlaying();
    Effect *next;
};
/* the reverbs of the power moves, two for each kind of weapon (sda_m6d84); constructor 0x8015bf18 */
struct WeaponReverbs {
    Effect *swordCentre, *swordRadius;
    Effect *twinSwordCentre, *twinSwordRadius;
    Effect *spearCentre, *spearRadius;
    Effect *hammerCentre, *hammerRadius;
    ~WeaponReverbs();
};
WeaponReverbs::~WeaponReverbs() {
    if (swordCentre) delete swordCentre;
    if (swordRadius) delete swordRadius;
    if (twinSwordCentre) delete twinSwordCentre;
    if (twinSwordRadius) delete twinSwordRadius;
    if (spearCentre) delete spearCentre;
    if (spearRadius) delete spearRadius;
    if (hammerCentre) delete hammerCentre;
    if (hammerRadius) delete hammerRadius;
    swordCentre = 0;
    swordRadius = 0;
    twinSwordCentre = 0;
    twinSwordRadius = 0;
    spearCentre = 0;
    spearRadius = 0;
    hammerCentre = 0;
    hammerRadius = 0;
}
