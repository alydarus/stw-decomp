/* update_anim_state_machine @ 8012f7b0  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B352 { char pad[0x352]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B30c { char pad[0x30c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_8001edc4(char *);
void fn_8001ee28(char *, u8);
void fn_8012f7b0(char *p) {
    char *o = *(char **)(p + 0x2c);
    char *s;
    u8 f;
    if (((struct B352 *)o)->a0) {
        s = o + 0x24c;
        if (*(s32 *)(s + 8) != 0x1b) {
            fn_8001edc4(s);
            return;
        }
    }
    s = o + 0x24c;
    f = 0;
    if (*(s32 *)(s + 8) == 0x1b && ((struct B30c *)o)->a3) f = 1;
    if (f == 0) fn_8001ee28(s, f);
}
