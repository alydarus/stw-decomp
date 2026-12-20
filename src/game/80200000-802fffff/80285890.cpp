/* 80285890 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80285890 */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"



typedef signed char s8;

struct F1 { unsigned char a : 3, b : 1, c : 1, d : 3; };

struct F2 { unsigned char a : 5, b : 1, c : 1, d : 1; };

struct W { char p[0xc0]; int xc0; };

struct O { char p[0x236]; unsigned char b236; char q[0x5d0 - 0x237]; unsigned char b5d0; };

struct GG { char p[0x54]; float f; unsigned char c; };

extern GG D_804550c8;



extern char D_8038d9e0[];

extern "C" void fn_801edb64(int);

extern "C" void fn_800e0794(char *, unsigned char);

struct B0 { int a; O *o; int b; };

struct Activity : B0 { virtual ~Activity(); virtual void v1(); };

struct Mid_8033fa98 : Activity {

    char pad[0x18 - 0x10];

    s8 x18;

    virtual void key();

    ~Mid_8033fa98() {

        ((F1 *)&o->b5d0)->b = 0;

        fn_801edb64(((W *)o)->xc0);

        float z = (0.0f);

        ((F2 *)&o->b236)->b = 0;

        D_804550c8.f = z;

        D_804550c8.c = 0;

        s8 t = x18;

        if (t != -1) fn_800e0794(D_8038d9e0 + 0x14, x18);

    }

};

extern "C" Mid_8033fa98 *fn_80285890(Mid_8033fa98 *p) { p->Mid_8033fa98::~Mid_8033fa98(); return p; }

