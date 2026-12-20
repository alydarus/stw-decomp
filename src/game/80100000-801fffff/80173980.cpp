/* 80173980 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFv */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned short u16;
struct BF { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct E { char p[0x4c]; E(); };
/* Entity layout: A+B = Entity (vtable 0x80316CF0), C_8031b858 = 0x8031B858, D_8032bb00 = 0x8032BB00 (destructor 0x80173a54); the destructor is at +7c */
struct A {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual ~A(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); A() {} };
struct B : A { u16 h4, h6; int x8, xc; u16 h10; BF f12; B() { h4 = 0; h6 = 0; x8 = 0; xc = 0; h10 = 0; f12.a = 1; f12.b = 1; } virtual ~B(); /* 0x8003ae8c */ };
struct C_8031b858 : B { int x14, x18; u8 b1c; C_8031b858() { b1c = 0; x18 = 0; x14 = 0; } virtual ~C_8031b858(); /* 0x8009a544 */ };
extern "C" int sda_m7df4;
struct D_8032bb00 : C_8031b858 { int x20; BF f24; int x28, x2c, x30, x34, x38, x3c; D_8032bb00(); virtual ~D_8032bb00(); /* 0x80173a54 */
    virtual void v2(); /* 0x80173dcc */ virtual void v3(); /* 0x80173dd0 */ virtual void v4(); /* 0x80173e24 */ virtual void v5(); /* 0x80174078 */
    virtual void v6(); /* 0x80174098 */ virtual void v7(); /* 0x801740b8 */ virtual void v8(); /* 0x801740d8 */ virtual void v11(); /* 0x80173e64 */ };

D_8032bb00::D_8032bb00() {
    x30 = 0;
    x34 = 0;
    f24.d = 0;
    x20 = 0;
    f24.b = 0;
    f24.c = 0;
    f24.a = 0;
    x2c = 0;
    x3c = sda_m7df4;
    sda_m7df4 = sda_m7df4 > 0 ? sda_m7df4 - 1 : 3;
}
