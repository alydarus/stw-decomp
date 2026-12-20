/* Ent_TYPE_2_Trigger @ 80171f40  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
#include "match/ctx.h"
struct VT {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
};
extern "C" {
void fn_80171f40(char *arg0) {
    char **temp_r3;

    temp_r3 = M2C_FIELD(arg0, char ***, 0x84);
    if (temp_r3 != NULL) {
        ((VT *)temp_r3)->v4();
    }
}

}
