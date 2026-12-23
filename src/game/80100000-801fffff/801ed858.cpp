/* 801ed858 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ed858 */
//CPP
#include "match/ctx.h"

/* Constructor of Obj_8004a0f4 (destructor 8004a0f4): the static initialiser 80049e88 builds one at 8034ff18 and five at
   803500b0. Base part 801eddd4; five records at +0x3c (80039c44 / 80014400) and eight at +0x80 (801ed918 / 8004a170);
   ends with 801ed9a8. */
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" void f__10T_801ed9a8Fv(void *);
struct F { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct Cleared { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; Cleared() { a = 0; } };
struct Base_801eddd4 {
    char p0[0x18];
    Base_801eddd4();
};
struct Item_80014400 {
    char p[8];
    Item_80014400();
    ~Item_80014400();
};
struct Elem_8004a170 {
    char p[0x1c];
    Elem_8004a170();
    ~Elem_8004a170();
};
struct Slots {
    Elem_8004a170 e[8];
};
struct Obj_8004a0f4 : Base_801eddd4 {
    u16 s18, s1a;
    u8 b1c;
    int x20, x24, x28;
    Cleared f2c;
    int x30;
    char p34[8];
    Item_80014400 a[5];
    char p64[4];
    int x68, x6c;
    char p70[0x7c - 0x70];
    F f7c;
    char p7d[3];
    Slots b;
    Obj_8004a0f4();
    ~Obj_8004a0f4();
};
Obj_8004a0f4::Obj_8004a0f4() : x24(0), x28(0), x30(0) {
    s18 = 0;
    s1a = 0;
    b1c = 0;
    x20 = 0;
    f7c.b = 0;
    x6c = -1;
    x68 = -1;
    f__10T_801ed9a8Fv(this);
}
