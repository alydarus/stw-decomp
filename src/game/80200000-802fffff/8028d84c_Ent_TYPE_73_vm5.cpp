/* Ent_TYPE_73_vm5 @ 8028d84c  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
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
void fn_8028d84c(char *arg0) {
    char **temp_r3;

    temp_r3 = M2C_FIELD(arg0, char ***, 0x14);
    if (temp_r3 != NULL) {
        ((VT *)temp_r3)->v5();
    }
}

}
