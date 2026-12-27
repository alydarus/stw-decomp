/* EffectF2_Update @ 8015725c  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
#include "match/ctx.h"
struct VT {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
};
/* forwards to virtual 4 of the object held at +4 */
struct EffectF2 {
    u8 x0[4];
    VT *obj;
};
extern "C" {
void Update__8EffectF2FRC4Vec4(EffectF2 *arg0) {
    VT *temp_r3;

    temp_r3 = arg0->obj;
    if (temp_r3 != NULL) {
        temp_r3->v4();
    }
}

}
