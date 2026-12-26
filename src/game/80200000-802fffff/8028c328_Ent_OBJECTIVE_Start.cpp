/* Start__13Ent_OBJECTIVEFv @ 8028c328  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Entity type 66 reset: state and trigger count back to 0, announce set, then the fifth virtual of its script. */
#include "match/ctx.h"

/* Entity type 66 (vtable 8033fc90): fields as in its Trigger 8028c3ac and Save 8028cdf8; script +0x38 as in 8002f6f4. */
struct Script {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
struct Ent_OBJECTIVE {
    char p0[0x30];
    u8 state;
    u8 x31;
    u8 triggers_needed;
    u8 triggers;
    u8 x34;
    u8 announce;    /* 8028cb60 */
    char p36[2];
    Script *script;
};
extern "C" {
void Start__13Ent_OBJECTIVEFv(Ent_OBJECTIVE *e) {
    e->state = 0;
    e->triggers = 0;
    e->announce = 1;
    if (e->script != NULL) {
        e->script->v5();
    }
}

}
