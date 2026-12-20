/* BlockModule_decide @ 8012ec84 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
#include "match/ctx.h"
extern char sda13_m6630;
s32 fn_80206120(s32, s32);
s32 fn_8012ec84(char *arg0, char *arg1, s32 arg2) {
    s32 skill;
    s8 sk;
    s32 r;
    char *host = M2C_FIELD(arg0, char **, 0x2C);
    u8 b;
    if (M2C_FIELD(host, s32 *, 0x34C) == 5) {
        b = 5;
    } else {
        b = M2C_FIELD(M2C_FIELD(host, char **, 0x310), u8 *, 0x60);
    }
    sk = (s8)b;
    skill = sk;
    r = fn_80206120((s32)&sda13_m6630, 0x64);
    if ((((u8) M2C_FIELD(M2C_FIELD(arg1, char **, 0x310), u8 *, 0x77) >> 6U) & 3) || (M2C_FIELD(M2C_FIELD(arg0, char **, 0x28), s32 *, 0x138) == 4)) {
        r *= 2;
    } else {
        if (((u8) M2C_FIELD(arg0, u8 *, 0x74) >> 1U) & 1) {
            skill = (sk * 3) >> 1;
        }
        if (arg2 == 1) {
            r = r >> 1;
        }
    }
    return r < skill;
}
