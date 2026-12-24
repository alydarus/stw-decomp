/* Ent_KILLZONE_dtor @ 801d595c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct EntityInterface { virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14(); virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable(); virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74(); virtual void f78(); virtual ~EntityInterface() { a = 0; b = 0; } int p4, a, b; };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };
struct TriggerArea : UpdateListEntity { virtual void f1C(); /* 0x801cfbc4 */ virtual void OnEnable(); /* 0x801cfc08 */ virtual void f30(); /* 0x801cfc4c */ virtual ~TriggerArea() {} };
struct M1 { char pad[0x2ac]; u32 cnt; ~M1() { while (cnt) cnt--; } };
struct M2 { char pad[0x7fc]; u32 cnt; ~M2() { while (cnt) cnt--; } };
struct Ent_KILLZONE : TriggerArea { char pad[0x5c - 0x10]; M1 m1; M2 m2; virtual void f10(); /* 0x801d3398 */ virtual void f14(); /* 0x801d33e4 */ virtual void f1C(); /* 0x801d35c8 */ virtual void f20(); /* 0x801d3644 */ virtual void OnEnable(); /* 0x801d369c */ virtual void OnDisable(); /* 0x801d3718 */ virtual ~Ent_KILLZONE(); };
Ent_KILLZONE::~Ent_KILLZONE() {}
