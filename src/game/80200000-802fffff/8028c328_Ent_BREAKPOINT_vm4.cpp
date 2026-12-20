/* Ent_TYPE_66_vm4 @ 8028c328  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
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
void fn_8028c328(char *arg0) {
    char **temp_r3;

    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x33) = 0;
    M2C_FIELD(arg0, s8 *, 0x35) = 1;
    temp_r3 = M2C_FIELD(arg0, char ***, 0x38);
    if (temp_r3 != NULL) {
        ((VT *)temp_r3)->v5();
    }
}

}
