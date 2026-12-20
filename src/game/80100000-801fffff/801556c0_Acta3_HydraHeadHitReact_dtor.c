/* Acta3_HydraHeadHitReact_dtor @ 801556c0  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
struct BF233 { char pad[563]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct BF0 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern s32 sda13_m69c0;
extern char D_80323998[];
M2C_UNK fn_80022bbc();
M2C_UNK fn_8014abe8();
M2C_UNK fn_80155e18();
M2C_UNK fn_80279bf4();

char *fn_801556c0(char *arg0) {
    char *temp_r5;
    char *temp_r5_2;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xC) = ((s32)D_80323998);
        temp_r5 = M2C_FIELD(arg0, char **, 4);
        ((struct BF233 *)temp_r5)->b6 = 1;
        ((struct BF233 *)temp_r5)->b7 = 0;
        ((struct BF0 *)arg0)->b2 = 1;
        ((struct BF0 *)arg0)->b1 = 1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x18) != -1) {
            fn_80279bf4(sda13_m69c0 + 0x158, arg0 + 0x18);
        }
        fn_80155e18();
        fn_8014abe8();
        temp_r5_2 = M2C_FIELD(arg0, char **, 4);
        M2C_FIELD(temp_r5_2, s32 *, 0x34C) = 0;
        fn_80022bbc(arg0, 0, temp_r5_2);
    }
    return arg0;
}
