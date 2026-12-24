/* 801d5a3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10Ent_LADDERFv */
/* ORIGINAL READS UNSET VALUE: r11 at 801d5b2c, r31 at 801d5b84: nothing in the function sets them before the read. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EntityBase { virtual void v0(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct TriggerArea : UpdateListEntity { int m20, m24, m28, m2c, m30, m34, m38, m3c, m40; TriggerArea() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; } virtual ~TriggerArea(); };
struct El { int a, b, c; };
struct UserArray {
    El *p; unsigned n; int cnt;
    UserArray() : p(0), n(0) { Reset(); }
    void Reset() { El e; cnt = 0; e.a = 0; e.b = 0; for (unsigned i = 0; i < n; i++) p[i] = e; }
    void Allocate(unsigned int, int);
};
extern int sda_m7d20;
struct Ent_LADDER : TriggerArea {
    char p44[0x9c - 0x44]; int x9c, xa0; UserArray arr;
    Ent_LADDER(); virtual ~Ent_LADDER();
};
Ent_LADDER::Ent_LADDER() {
    x9c = 0;
    xa0 = 0;
    arr.Allocate(sda_m7d20, 0);
    arr.Reset();
}
