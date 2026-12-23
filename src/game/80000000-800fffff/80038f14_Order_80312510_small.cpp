/* Order_80312510, four small functions @ 80038f14 8003a34c 8003a354 8003a35c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Class table 0x80312510 (destructor 8003a2ac). They belong to an interface at +0x54, whose table entries subtract 0x54 from
   the object: 8003b29c 8003b294 8003b28c 8003b284, also in this file. The table comes with the first function declared in the class. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct Interface_80312664 {
    virtual void s0(int, int, f32) = 0;
    virtual int s1() = 0;
    virtual int s2() = 0;
    virtual int s3() = 0;
};
struct Order_803145bc_fields : Class_v803145bc {
    char p14[0x54 - 0x14];
};
struct Order_80312510 : Order_803145bc_fields, Interface_80312664 {
    char p58[0x68 - 0x58];
    int x68, x6c;
    char p70[4];
    int x74;
    char p78[0x88 - 0x78];
    f32 x88;
    int x8c;
    virtual void s0(int a, int b, f32 c);    /* 0x80038f14 */
    virtual int s1();                        /* 0x8003a35c */
    virtual int s2();                        /* 0x8003a354 */
    virtual int s3();                        /* 0x8003a34c */
    virtual ~Order_80312510();               /* 0x8003a2ac */
    virtual int vf0a4();                     /* 0x800371f0 */
    virtual void vf120();                    /* 0x80036f3c */
    virtual void vf124(Class_v80316cf0 *);   /* 0x80037208 */
    virtual void vf128(Class_v80316cf0 *, Class_v803145bc *);    /* 0x800372ec */
    virtual Class_v803145bc *vf130();        /* 0x8003a33c */
    virtual int vf148();                     /* 0x8003a344 */
};

void Order_80312510::s0(int a, int b, f32 c) {
    x74 = a;
    x8c = b;
    x88 = c;
}
int Order_80312510::s1() { return x68; }
int Order_80312510::s2() { return x6c; }
int Order_80312510::s3() { return 1; }
