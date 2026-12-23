/* Ent3_ctor_801741d0 @ 801741d0  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct Object_801741d0 : B {
    Object_801741d0();
    virtual ~Object_801741d0();
};
Object_801741d0::Object_801741d0() { }
