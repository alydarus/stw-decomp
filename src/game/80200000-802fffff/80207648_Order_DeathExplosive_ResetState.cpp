/* Order_DeathExplosive_ResetState @ 80207648  EXACT with GC/2.7 -O4,s (variant bf+cppv) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
#include "match/ctx.h"
struct VT {
    virtual void *v0();
};
extern "C" {
#include "match/C/ctx_C.h"
M2C_UNK strcpy(char *, void *);

void Order_DeathExplosive_ResetState(char *arg0) {
    char **temp_r3;

    ((BF8 *)((char *)(arg0) + 0x54))->b1 = 0;
    ((BF8 *)((char *)(arg0) + 0x54))->b2 = 0;
    ((BF8 *)((char *)(arg0) + 0x54))->b3 = 0;
    ((BF8 *)((char *)(arg0) + 0x54))->b5 = 0;
    ((BF8 *)((char *)(arg0) + 0x54))->b4 = 0;
    ((BF8 *)((char *)(arg0) + 0x54))->b6 = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    temp_r3 = M2C_FIELD(arg0, char ***, 0x20);
    if (temp_r3 != NULL) {
        strcpy(arg0 + 0x5C, ((VT *)temp_r3)->v0());
    }
}

}
