/* unlink_dtor @ 801f53b0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Entity { virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14(); virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable(); virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74(); virtual void f78(); virtual ~Entity() { a = 0; b = 0; } int p4, a, b; };
struct N : Entity { int m10, m14; N *next; virtual ~N(); };
extern N *sda13_m66e0;
N::~N() { if (sda13_m66e0 == this) sda13_m66e0 = next; else { N *p = sda13_m66e0; while (p->next != this) p = p->next; p->next = next; } }
