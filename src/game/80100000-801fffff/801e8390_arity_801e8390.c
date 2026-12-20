/* arity_801e8390 @ 801e8390  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim24:1) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct BF34 { u8 f7_1 : 1; u8 f6_1 : 1; u8 :1; u8 f4_1 : 1; u8 f3_1 : 1; u8 :3; };
#define BFP_34(p) ((struct BF34 *)((p) + 0x34))
void fn_80066840();
void fn_801e8390(int r3) {
    u8 t1;
    u8 t2;
    u8 t3;
    u8 t4;
    (*(int *)((char *)r3 + 0xb7c)) = 0;
    (*(int *)((char *)r3 + 0xb80)) = 8;
    t1 = (*(u8 *)((char *)r3 + 0x34));
    BFP_34((char *)r3)->f6_1 = 0;
    (*(f32 *)((char *)r3 + 0xba4)) = (0.0f);
    (*(int *)((char *)r3 + 0xba8)) = 0;
    t2 = (*(u8 *)((char *)r3 + 0x34));
    BFP_34((char *)r3)->f7_1 = 0;
    t3 = (*(u8 *)((char *)r3 + 0x34));
    BFP_34((char *)r3)->f4_1 = 0;
    t4 = (*(u8 *)((char *)r3 + 0x34));
    BFP_34((char *)r3)->f3_1 = 0;
    (*(int *)((char *)r3 + 0x24)) = -1;
    (*(int *)((char *)r3 + 0x20)) = -1;
    fn_80066840(r3);
    return;
}
