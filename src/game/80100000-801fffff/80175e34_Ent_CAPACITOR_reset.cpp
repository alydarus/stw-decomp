/* Ent_CAPACITOR_reset @ 80175e34  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
#include "match/ctx.h"
struct VT {
    virtual int v0();
    virtual int v1();
    virtual int v2();
};
extern "C" {
M2C_UNK Entity_set_enabled(char **, s32);
s32 Entity_is_start_enabled(char **);

void reset__13Ent_CAPACITORFi(char **arg0) {
    ((VT *)arg0)->v2();
    Entity_set_enabled(arg0, Entity_is_start_enabled(arg0));
}

}
