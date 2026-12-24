/* 800caca8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1OFv */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"



#include "match/ctx.h"

typedef unsigned char u8;

struct E { char p0[0x18]; float shown, target; char p20[0x34 - 0x20]; int text_width; int text_height; char p3c[0x48 - 0x3c]; u8 active; char p49[0x14c - 0x49]; int text_handle; };

struct B { char p0[0x14]; float x14, x18; char p1c[0x40 - 0x1c]; u8 x40; char p41[0x78 - 0x41]; B() { x14 = 0.0f; } ~B(); };

struct A : B { A() { x18 = 0.0f; x40 = 0; } };

extern "C" void CharArray_Allocate(void *, int, const char *);

static inline void ie(E *e) { e->text_width = 200; e->text_height = 16; e->shown = 0.0f; e->target = 0.0f; e->active = 0; e->text_handle = -1; }

struct Partcd4 : A {

    int x78; int x7c; E e[6]; char p860[0x878 - 0x860]; u8 x878, x879;

    Partcd4();

    

};

Partcd4::Partcd4() {

    x78 = 0;

    x7c = 0;

    CharArray_Allocate(&x78, 3, 0);

    ie(&e[0]);

    ie(&e[1]);

    ie(&e[2]);

    ie(&e[3]);

    ie(&e[4]);

    ie(&e[5]);

    x879 = 0;

    x878 = 0;

}

