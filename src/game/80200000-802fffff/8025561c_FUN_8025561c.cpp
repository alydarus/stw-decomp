/* FUN_8025561c @ 8025561c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) vcall */
#include "match/N1/vt.h"
extern char sda13_m7068;
extern int sda13_m7708;
extern int sda13_m7504;
extern char D_8038D9E0[];
extern "C" void fn_80047100(int, int);
extern "C" void fn_800bdd98(int);
extern "C" void fn_800dfb2c(int);
struct SG { char pad[1]; signed char x; };
extern "C" void fn_8025561c(char *arg0) {
    if (*(VO **)(arg0 + 0xD0) != 0) {
        fn_80047100(sda13_m7708, 0);
        fn_800dfb2c((int)D_8038D9E0);
        fn_800bdd98(sda13_m7504);
        VO *t = *(VO **)(arg0 + 0xD0);
        t->s3();
        *(float *)(arg0 + 0xDC) = 0.0f;
        *(short *)(arg0 + 0xF0) = 0;
        *(VO **)(arg0 + 0xD0) = 0;
        *(signed char *)(&sda13_m7068 + 1) = 0;
    }
}
