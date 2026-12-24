/* Hints_CloseTip @ 8025561c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) vcall */
#include "match/N1/vt.h"
extern char sda13_m7068;
extern char *sda13_m7708;
extern char *sda13_m7504;
extern char D_8038D9E0[];
extern "C" void Character_ClearVipMode(void *, int);
extern "C" void Display_Show(void *);
extern "C" void SceneLighting_HideLetterbox(void *);
struct SG { char pad[1]; signed char x; };
extern "C" void Hints_CloseTip(char *arg0) {
    if (*(VO **)(arg0 + 0xD0) != 0) {
        Character_ClearVipMode(sda13_m7708, 0);
        SceneLighting_HideLetterbox(D_8038D9E0);
        Display_Show(sda13_m7504);
        VO *t = *(VO **)(arg0 + 0xD0);
        t->s3();
        *(float *)(arg0 + 0xDC) = 0.0f;
        *(short *)(arg0 + 0xF0) = 0;
        *(VO **)(arg0 + 0xD0) = 0;
        *(signed char *)(&sda13_m7068 + 1) = 0;
    }
}
