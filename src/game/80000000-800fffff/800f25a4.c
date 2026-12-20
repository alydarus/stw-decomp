/* 800f25a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f25a4 */
#include "match/ctx.h"
typedef unsigned char u8;
extern u8 D_803a7b14[];
extern int sda_m7010;
extern u8 fn_800f4480(void *, int);
void fn_800f25a4(void *o) {
    D_803a7b14[0x20] = fn_800f4480(o, 0);
    D_803a7b14[0x21] = fn_800f4480(o, 2);
    D_803a7b14[0x22] = fn_800f4480(o, 1);
    D_803a7b14[0x18] = fn_800f4480(o, 0x14);
    sda_m7010 = fn_800f4480(o, 0x17);
    D_803a7b14[0x28] = fn_800f4480(o, 0x57);
}
