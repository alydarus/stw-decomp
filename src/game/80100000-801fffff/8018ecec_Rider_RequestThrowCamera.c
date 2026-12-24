/* Rider_RequestThrowCamera @ 8018ecec  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BFb0 { char pad[176]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
extern char D_803A871C[];
void Rider_RequestThrowCamera(char *arg0) {
    if ((s32) *(s32 *)D_803A871C == 5) {
        ((struct BFb0 *)arg0)->b2 = 1;
    }
}
