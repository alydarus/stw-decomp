/* 8015c2d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StartRadius__13WeaponReverbsFi */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Vec4 {
    f32 x, y, z, w;
    Vec4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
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
    void StartRadius(int weapon);
};
void WeaponReverbs::StartRadius(int weapon) {
    switch (weapon) {
    case 1:
        if (swordRadius) swordRadius->Start(Vec4(0.0f, 0.0f, 0.0f), 0);
        break;
    case 2:
        if (twinSwordRadius) twinSwordRadius->Start(Vec4(0.0f, 0.0f, 0.0f), 0);
        break;
    case 5:
        if (spearRadius) spearRadius->Start(Vec4(0.0f, 0.0f, 0.0f), 0);
        break;
    case 6:
        if (hammerRadius) hammerRadius->Start(Vec4(0.0f, 0.0f, 0.0f), 0);
        break;
    }
}
