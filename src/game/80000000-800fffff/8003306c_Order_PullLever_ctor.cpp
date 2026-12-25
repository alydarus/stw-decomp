/* 8003306c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__15Order_PullLeverFPC2V4fPv */
//CPP
#include "match/ctx.h"

/* p is a pointer: it is passed on to 8005f028 (mr r5, r31 at 80033220). Above() takes a non-const V4, as in 8008cbc8: the DOL loads
   p->x twice with no store between (8003315c, 80033164), and p->y twice (80033190, 800331b0), so the two reads had
   different qualifiers in the original. Stores in the order x84, x54, x88, x4 (80033178, 80033188, 800331bc, 800331cc). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
struct R { float x, y, z, w; void *x10; float x14; short x18, x1a; int x1c; };
static inline void Above(V4 *d, V4 *p, float h) { d->x = p->x; d->y = p->y; d->z = p->z; d->w = p->w; d->y += h; }
extern char *sda_m7538;
extern "C" u8 HullSet_FindContaining(char *, V4 *, R *, int, float);
struct Cell { char p[0x110]; };
struct Grid { Cell cells[40][40]; };
static inline void CellOf(float x, float z, u32 *ix, u32 *iz) {
    *ix = (u32)(int)(320.0f + x) >> 4;
    *iz = (u32)(int)(320.0f + z) >> 4;
}
extern "C" void Plane_PushPointOutFlat(void *, V4 *, const V4 *, float);
struct EntityBase {
    EntityBase() {}
    D10(a) D10(b) D10(c)
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual void f94();
};
struct EntityInterface : EntityBase {
    u16 x4, x6; int x8, xc; u16 x10; F8 f12; char p13; int x14;
    EntityInterface() { x4 = 0; x6 = 0; x8 = 0; xc = 0; x10 = 0; f12.a0 = 1; f12.a1 = 1; }
    virtual ~EntityInterface(); virtual void f94();
};
struct C : EntityInterface {
    int x18; F8 f1c; char p1d[3];
    C() { x18 = 0xd; f1c.a0 = 1; f1c.a2 = 0; }
    virtual ~C(); virtual void f94();
};
struct CharacterOrder : C {
    int x20, x24, x28; int x2c[6]; u16 x44[6]; int x50;
    CharacterOrder() {
        x20 = 0; x24 = 0; x28 = 0; x14 = 0; x50 = 0;
        for (s8 i = 0; i < 6; i++) { x2c[i] = 1; x44[i] = 0; }
    }
    virtual ~CharacterOrder(); virtual void f94();
};
struct Order_PullLever : CharacterOrder {
    V4 x54; V4 x64; char p74[0x84 - 0x74]; float x84; void *x88;
    Order_PullLever(const V4 *p, float f, void *k);
    virtual ~Order_PullLever(); virtual void f94();
};
Order_PullLever::Order_PullLever(const V4 *p, float f, void *k) {
    x84 = f;
    x54 = *p;
    x88 = k;
    x4 = 0;
    V4 v;
    Above(&v, (V4 *)p, 0.7f);
    u32 ix;
    u32 iz;
    CellOf(v.x, v.z, &ix, &iz);
    R r;
    if (HullSet_FindContaining((char *)&((Grid *)sda_m7538)->cells[ix][iz], &v, &r, 2, 0.6f))
        Plane_PushPointOutFlat(r.x10, &x64, p, 0.7f);
    else
        x64 = *p;
    f94();
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_character_orders.h"
SAME_LAYOUT(Order_PullLever, AT(Order_PullLever, x14, Shared_Order_PullLever, maker) && AT(Order_PullLever, x18, Shared_Order_PullLever, type) &&
    AT(Order_PullLever, x20, Shared_Order_PullLever, owner) && AT(Order_PullLever, x24, Shared_Order_PullLever, x24) &&
    AT(Order_PullLever, x28, Shared_Order_PullLever, x28) && AT(Order_PullLever, x2c, Shared_Order_PullLever, x2c) &&
    AT(Order_PullLever, x44, Shared_Order_PullLever, x44) && AT(Order_PullLever, x50, Shared_Order_PullLever, squad_filter) &&
    AT(Order_PullLever, x54, Shared_Order_PullLever, from) && AT(Order_PullLever, x64, Shared_Order_PullLever, place) &&
    AT(Order_PullLever, x84, Shared_Order_PullLever, yaw) && AT(Order_PullLever, x88, Shared_Order_PullLever, lever));
