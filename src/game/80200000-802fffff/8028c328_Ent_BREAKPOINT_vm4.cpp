/* Ent_TYPE_66_vm4 @ 8028c328  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Entity type 66 reset: state and trigger count back to 0, x35 set, then the fifth virtual of its script. */
#include "match/ctx.h"
#include "include/shared/health.h"

/* Entity type 66 (vtable 8033fc90): fields as in its Trigger 8028c3ac and Save 8028cdf8; script +0x38 as in 8002f6f4. */
struct Script {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
};
extern "C" {
void fn_8028c328(Health *e) {
    e->muller_count_a = 0;
    e->hit_count = 0;
    e->blocked_count = 1;
    if (((Script *)e->attack_state) != NULL) {
        ((Script *)e->attack_state)->v5();
    }
}

}
