/* 8025accc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_8025accc */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct BF0 { u8 :1; u8 f6_1 : 1; u8 f5_1 : 1; u8 :5; };
#define BFP_0(p) ((struct BF0 *)((p) + 0x0))
struct BF1b0 { u8 f7_1 : 1; u8 :7; };
#define BFP_1b0(p) ((struct BF1b0 *)((p) + 0x1b0))
struct BF236 { u8 :5; u8 f2_1 : 1; u8 :2; };
#define BFP_236(p) ((struct BF236 *)((p) + 0x236))
void fn_8007b3ec(int);
int fn_800abb38();
void fn_8025accc(int r3) {
    int r30, r31;
    int t1;
    int t2;
    u8 t3;
    f32 ft4;
    u8 t5;
    f32 ft6;
    int t7;
    int t8;
    f32 ft9;
    u8 t10;
    u8 t11;
    int t12;
    u8 t13;
    t1 = (*(int *)((char *)r3 + 0x4));
    t2 = (*(int *)((char *)t1 + 0x1ac));
    r30 = t1;
    r31 = r3;
    if (t2 == 0x1a) goto L64;
    t3 = (*(u8 *)((char *)r30 + 0x1b0));
    if ((((u32)t3 >> 7) & 0x1) == 0) goto L14;
    fn_8007b3ec((r30 + 224));
L14:
    (*(int *)((char *)r30 + 0x1ac)) = 0x1a;
    (*(f32 *)((char *)r30 + 0x198)) = (0.0f);
    (*(f32 *)((char *)r30 + 0x19c)) = (1.0f);
    ft4 = (*(f32 *)((char *)r30 + 0x198));
    (*(int *)((char *)r30 + 0x194)) = ((int)(ft4 / (0.0500000007f)));
    t5 = (*(u8 *)((char *)r30 + 0x1b0));
    BFP_1b0((char *)r30)->f7_1 = 1;
    ft6 = (*(f32 *)((char *)r30 + 0x198));
    (*(f32 *)((char *)r30 + 0x1a0)) = ft6;
    t7 = (*(int *)((char *)r30 + 0x194));
    (*(int *)((char *)r30 + 0x1a8)) = (t7 + 2);
    t8 = (*(int *)((char *)r30 + 0x1a8));
    ft9 = (*(f32 *)((char *)r30 + 0x1a0));
    (*(f32 *)((char *)r30 + 0x1a4)) = (((0.0500000007f) * ((f32)(int)t8)) - ft9);
    fn_800abb38((r30 + 224), (r30 + 224), t7, ((0.0500000007f) * ((f32)(int)t8)));
    t10 = (*(u8 *)(r31));
    BFP_0((char *)r31)->f6_1 = 1;
    t11 = (*(u8 *)(r31));
    BFP_0((char *)r31)->f5_1 = 1;
    t12 = (*(int *)((char *)r31 + 0x4));
    t13 = (*(u8 *)((char *)t12 + 0x236));
    BFP_236((char *)t12)->f2_1 = 0;
    goto L71;
L64:
    (*(f32 *)((char *)r30 + 0x198)) = (0.0f);
    (*(int *)((char *)r30 + 0x194)) = 0;
    fn_800abb38((r30 + 224), (r30 + 224));
L71:
    return;
}
