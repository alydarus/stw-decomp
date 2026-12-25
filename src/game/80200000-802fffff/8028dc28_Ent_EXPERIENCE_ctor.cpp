/* 8028dc28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH2 func __ct__14Ent_EXPERIENCEFUiSc */
//CPP
#include "match/ctx.h"

inline void *operator new(unsigned long, void *p) { return p; }
extern u8 sda13_m6ffc;
struct EntityBase { virtual void f0(); EntityBase() {} };
struct EntityInterface : EntityBase {
    short a4, a6; int a8, ac; short a10; unsigned char b12a : 1, b12b : 1, b12c : 6; char pad13; int x14;
    virtual void f1();
    EntityInterface() { a4 = 0; a6 = 0; a8 = 0; ac = 0; a10 = 0; b12a = 1; b12b = 1; }
};
struct Ent_EXPERIENCE : EntityInterface {
    int x18; u8 b1c; u8 b1d;
    virtual void f2();
    Ent_EXPERIENCE(unsigned type, signed char n);
};
Ent_EXPERIENCE::Ent_EXPERIENCE(unsigned type, signed char n) {
    x14 = (n + 1) * 100;
    b1c = 0;
    b1d = 0;
    switch (type) {
    case 0: x18 = 0x41; break;
    case 4: x18 = 0x3d; break;
    case 8: x18 = 0x2f; break;
    case 9: x18 = 0x17; break;
    case 1: x18 = 0x42; break;
    case 5: x18 = 0x3e; break;
    case 2: x18 = 0x43; break;
    case 6: x18 = 0x3f; break;
    case 12: x18 = 0x3b; break;
    case 10:
        if (n < 3) x18 = n + 0x54; else x18 = 0x56;
        b1d = 1;
        break;
    case 11:
        if (n < 3) x18 = n + 0x54; else x18 = 0x56;
        b1c = 1;
        sda13_m6ffc++;
        break;
    case 3: x18 = 0x44; break;
    case 7: x18 = 0x40; break;
    case 13: x18 = 0x3c; break;
    default: x18 = 0x3c; break;
    }
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_EXPERIENCE, Shared_Ent_EXPERIENCE);
