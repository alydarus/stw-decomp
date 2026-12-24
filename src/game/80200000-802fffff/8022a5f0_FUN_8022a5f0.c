/* FUN_8022a5f0 @ 8022a5f0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ((u8*)tab + i*0x1c)[off] gives lbzx with folded index */
#include "match/ctx.h"
extern struct E { char pad[0x18]; u8 f; char p2[3]; } *sda13_m64a0;
u8 fn_8022a3f4(void *);
s32 fn_8022a5f0(char *arg0) {
    s32 var_r31 = 0;
    if (fn_8022a3f4(arg0) != 0) {
        int i = *(s32 *)(arg0 + 0x44);
        if (((u8 *)sda13_m64a0 + i * 0x1c)[0x19] != 0) var_r31 = 1;
    }
    return var_r31;
}
