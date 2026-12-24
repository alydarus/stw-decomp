/* Ent_MASTER_ctor @ 80176724  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_MASTER : EntityInterface {
    char pad14[8];
    int m1c;
    int m20;
    Ent_MASTER();
    virtual ~Ent_MASTER();
};
Ent_MASTER::Ent_MASTER() { m1c = 0; m20 = 0; }
