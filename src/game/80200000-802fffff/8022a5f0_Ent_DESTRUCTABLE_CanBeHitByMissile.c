/* Ent_DESTRUCTABLE_CanBeHitByMissile @ 8022a5f0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ((u8*)tab + i*0x1c)[off] gives lbzx with folded index */
#include "match/ctx.h"
extern struct E { char pad[0x18]; u8 f; char p2[3]; } *sda13_m64a0;
u8 HittableObject_IsAlive(void *);
s32 Ent_DESTRUCTABLE_CanBeHitByMissile(char *arg0) {
    s32 var_r31 = 0;
    if (HittableObject_IsAlive(arg0) != 0) {
        int i = *(s32 *)(arg0 + 0x44);
        if (((u8 *)sda13_m64a0 + i * 0x1c)[0x19] != 0) var_r31 = 1;
    }
    return var_r31;
}
