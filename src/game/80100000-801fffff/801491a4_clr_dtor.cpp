/* clr_dtor @ 801491a4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct Entity { virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14(); virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable(); virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74(); virtual void f78(); virtual ~Entity() { a = 0; b = 0; } int p4, a, b; };
struct F : Entity { virtual ~F() {} };
struct N_803240f0 : F { virtual void f0C(); /* 0x8014930c */ virtual ~N_803240f0(); };
struct S { char pad[0x753]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern S D_80448BC0;
extern void *sda13_m6ee8;
N_803240f0::~N_803240f0() { sda13_m6ee8 = 0; D_80448BC0.a1 = 0; }
