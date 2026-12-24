/* 8014904c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10HydraHeadsFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EntityBase { virtual void v0(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct Vec4 { char p[0x10]; Vec4(); };
struct Hd { u8 c0:1, c1:1; int x24, x28; float x2c, x30; int x34, x38; Hd() { c0 = 0; x24 = 0; x28 = 0; x2c = 0.0f; x30 = 0.0f; x34 = 0; x38 = 0; } };
struct Z6 { u8 a, b, c, d, e, f; Z6() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; } };
struct HydraHeads : UpdateListEntity {
    Hd h; char p3c[0x5c - 0x3c]; Vec4 a5c[7]; Vec4 acc[8]; Vec4 a14c[8]; char p1cc[0x20c - 0x1cc]; Z6 z; char p212[0x24c - 0x212]; Vec4 a24c[8];
    HydraHeads(); virtual ~HydraHeads();
};
HydraHeads::HydraHeads() {
}
