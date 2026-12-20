/* clear_target_if_valid @ 8017ee88  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B11 { char pad[0x11]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
int fn_80264810(char *);
void fn_8026498c(char *);
void fn_8017ee88(char *p) {
char *t;
u32 b;
char *o;
u32 a;
u8 r;
    o = *(char **)p;
    if (o != 0) {
        t = *(char **)o;
        a = *(u32 *)(p + 0xc);
        b = *(u32 *)(t + 0x88);
        if (a == b && ((struct B11 *)p)->a0) {
            if (o != 0) {
                r = 0;
                if (a == b) {
                    if (*(u16 *)(t + 0x82) != 0 || (*(u32 *)t != 0 && (fn_80264810(t) & 0xff) != 0)) r = 1;
                }
            } else {
                r = 0;
            }
            if (r != 0) {
                fn_8026498c(**(char ***)p);
                *(f32 *)(*(char **)p + 4) = 0.0f;
                ((struct B11 *)p)->a0 = 0;
            }
        }
        *(u32 *)p = 0;
    }
}
