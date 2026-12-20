/* 801c2938 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func alloc__4PoolFi */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"



typedef unsigned char u8;

struct Item { char p[0x1c]; void *x50; };

struct Ret { int a; void *b; void *c; };

extern "C" void fn_801c2b18(Item *, int, void *);

struct Pool {

    char p0[4]; u8 cap; u8 count; char p6[6]; Item **items; char p10[0x2c - 0x10]; char x2c[4];

    Ret alloc(int arg);

};

Ret Pool::alloc(int arg) {

    Ret r;

    r.a = -1;

    r.b = 0;

    r.c = 0;

    if (count < cap) {

        fn_801c2b18(items[count], arg, x2c);

        r.b = items[count]->x50; r.c = this; r.a = 0x13;

        count++;

    }

    return r;

}







