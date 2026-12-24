/* Ent_USE_MARKER_dtor @ 801bf5b4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct Entity { virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14(); virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable(); virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74(); virtual void f78(); virtual ~Entity() { a = 0; b = 0; } int p4, a, b; };
struct Entity_8031B858 : Entity { virtual ~Entity_8031B858() {} };
struct Entity_803301E8 : Entity_8031B858 { virtual void f1C(); /* 0x801cfbc4 */ virtual void OnEnable(); /* 0x801cfc08 */ virtual void f30(); /* 0x801cfc4c */ virtual ~Entity_803301E8() {} };
struct M0 { char d[8]; };
struct M1_80316cc4 : M0 { virtual ~M1_80316cc4() {} };
struct M2 : M1_80316cc4 { virtual ~M2() {} };
struct Ent_USE_MARKER : Entity_803301E8 { char pad[0x34]; M2 m; char pad2[0xb0 - 0x44 - sizeof(M2)]; Ent_USE_MARKER *next; virtual ~Ent_USE_MARKER(); };
extern Ent_USE_MARKER *sda13_m6908;
Ent_USE_MARKER::~Ent_USE_MARKER() { if (sda13_m6908 == this) sda13_m6908 = next; else { Ent_USE_MARKER *p = sda13_m6908; while (p->next != this) p = p->next; p->next = next; } }
