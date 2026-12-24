/* Ent_CHARACTER_Trigger @ 80171f40  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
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
/* forwards to virtual 4 of the object held at +0x84 */
struct Ent_CHARACTER {
    u8 x0[0x84];
    VT *obj;
};
extern "C" {
void Ent_CHARACTER_Trigger(Ent_CHARACTER *arg0) {
    VT *temp_r3;

    temp_r3 = arg0->obj;
    if (temp_r3 != NULL) {
        temp_r3->v4();
    }
}

}
