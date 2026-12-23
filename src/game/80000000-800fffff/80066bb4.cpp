/* 80066bb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__1OFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

extern "C" void fn_80069f20(void *);
extern "C" void fn_80063de4(void *);
extern "C" void fn_80268d78(void *);
extern "C" void PfLinkers_free(void *);
extern "C" void fn_8006b834(void *);
extern "C" void EntityTypes_free(void *);
extern "C" void EntityArray_free(void *);
extern "C" void Checkpoints_free(void *);
struct Base { char p[0xc]; ~Base() { Checkpoints_free(this); } };
struct M0c { char p[0xc]; ~M0c() { EntityArray_free(this); } };
struct M18 { char p[8]; ~M18() { EntityTypes_free(this); } };
struct M20 { char p[8]; ~M20() { fn_8006b834(this); } };
struct M28 { char p[8]; ~M28() { PfLinkers_free(this); } };
struct Arr { void *p; int a; unsigned n; ~Arr() { while (n != 0) n--; fn_80268d78(p); } };
struct Parser { char p[0x34]; ~Parser(); };
struct B { char p[8]; ~B() { fn_80063de4(this); } };
struct O : Base {
    M0c m0c;
    M18 m18;
    M20 m20;
    M28 m28;
    char pad[0x3ef0 - 0x30];
    Arr a3ef0;
    Arr a3efc;
    Parser x3f08;
    B b3f3c;
    B b3f44;
    ~O();
    void operator delete(void *p) { fn_80268d78(p); }
};
O::~O() { fn_80069f20(this); }
