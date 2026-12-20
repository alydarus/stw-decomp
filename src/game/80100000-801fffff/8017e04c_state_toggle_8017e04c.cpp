/* state_toggle_8017e04c @ 8017e04c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B24 { char pad[0x24]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); };
extern "C" {
u8 fn_80066434(void);
void fn_80066840(char *);
void fn_800668a0(char *);
}
extern "C" void fn_8017e04c(char *p) {
    if (fn_80066434() != 0) {
        if (!((B24 *)p)->a1) {
            ((B24 *)p)->a1 = 1;
            ((B24 *)p)->a2 = 1;
            *(s32 *)(p + 0x4c) = 0;
        }
        fn_80066840(p);
    } else {
        ((B24 *)p)->a1 = 0;
        ((B24 *)p)->a2 = 1;
        if (*(O **)(p + 0x20) != 0) (*(O **)(p + 0x20))->v5();
        fn_800668a0(p);
    }
}
