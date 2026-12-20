/* Ent_UNKNOWN_132_vm37 @ 801d130c  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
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
extern "C" {
void fn_801d130c(char *arg0) {
    char **temp_r3;

    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    temp_r3 = M2C_FIELD(arg0, char ***, 0x30);
    if (temp_r3 != NULL) {
        ((VT *)temp_r3)->v5();
    }
}

}
