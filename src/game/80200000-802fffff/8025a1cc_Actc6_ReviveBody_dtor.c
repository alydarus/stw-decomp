/* Actc6_ReviveBody_dtor @ 8025a1cc  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
extern char D_8033DFA4[];
extern char D_803C8678[];
M2C_UNK __dt__8ActivityFv(char *, M2C_UNK);
M2C_UNK Burns_Extinguish(M2C_UNK, char *);

char *Actc6_ReviveBody_dtor(char *arg0) {
    char *temp_r3;
    char *temp_r3_2;
    char *temp_r3_3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xC) = ((s32)D_8033DFA4);
        temp_r3 = M2C_FIELD(arg0, char **, 4);
        ((BF8 *)((char *)(temp_r3) + 0x236))->b5 = 1;
        temp_r3_2 = M2C_FIELD(arg0, char **, 4);
        ((BF8 *)((char *)(temp_r3_2) + 0x234))->b1 = 0;
        temp_r3_3 = M2C_FIELD(arg0, char **, 4);
        ((BF8 *)((char *)(temp_r3_3) + 0x236))->b2 = 1;
        if ((u8) M2C_FIELD(arg0, u8 *, 0x15) != 0) {
            M2C_FIELD(arg0, u8 *, 0x15) = 0U;
            Burns_Extinguish(((s32)D_803C8678), M2C_FIELD(arg0, char **, 4));
        }
        __dt__8ActivityFv(arg0, 0);
    }
    return arg0;
}
