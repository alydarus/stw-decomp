/* toggle_active_flag @ 80189a30  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B50c { char pad[0x50c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_80189ac8(char *);
void fn_8018a0b8(char *);
void fn_80189a30(char *p, u8 on) {
    if (on != 0) {
        if (((struct B50c *)p)->a2) fn_80189ac8(p);
        else ((struct B50c *)p)->a2 = 1;
        ((struct B50c *)p)->a1 = 1;
    } else if (((struct B50c *)p)->a1) {
        fn_80189ac8(p);
        ((struct B50c *)p)->a1 = 0;
        ((struct B50c *)p)->a2 = 0;
    }
    fn_8018a0b8(p);
}
