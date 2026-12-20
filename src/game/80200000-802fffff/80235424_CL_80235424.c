/* CL_80235424 @ 80235424  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct E { int a; u32 f4; int c; int d; };
void fn_8018072c(struct E *, struct E *);
void fn_80235424(char *t) {
    u32 i;
    for (i = 0; i < *(u32 *)(t + 0x38); i++) {
        if ((*(struct E **)(t + 0x2c))[i].f4 != 0) {
            fn_8018072c(&(*(struct E **)(t + 0x2c))[i], &(*(struct E **)(t + 0x24))[i]);
        }
    }
}
