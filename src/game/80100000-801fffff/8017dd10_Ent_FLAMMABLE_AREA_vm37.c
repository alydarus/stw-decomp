/* Ent_TYPE_57_vm37 @ 8017dd10  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
extern u8 sda13_m6cb4;
typedef struct Flammable { u8 x0[0x24]; u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Flammable;
void fn_80066724(Flammable *, int);
void fn_8017dd10(Flammable *e) {
    fn_80066724(e, e->b0);
    if ((sda13_m6cb4 == 0) && !e->b0) {
        fn_80066724(e, 0);
    }
}
