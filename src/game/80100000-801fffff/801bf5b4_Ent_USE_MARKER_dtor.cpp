/* Ent_USE_MARKER_dtor @ 801bf5b4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct EntityInterface { virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14(); virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable(); virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C(); virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60(); virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74(); virtual void f78(); virtual ~EntityInterface() { a = 0; b = 0; } int p4, a, b; };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };
struct TriggerArea : UpdateListEntity { virtual void f1C(); /* 0x801cfbc4 */ virtual void OnEnable(); /* 0x801cfc08 */ virtual void f30(); /* 0x801cfc4c */ virtual ~TriggerArea() {} };
struct M0 { char d[8]; };
struct StaticModel : M0 { virtual ~StaticModel() {} };
struct StaticModelInstance : StaticModel { virtual ~StaticModelInstance() {} };
struct Ent_USE_MARKER : TriggerArea { char pad[0x34]; StaticModelInstance m; char pad2[0xb0 - 0x44 - sizeof(StaticModelInstance)]; Ent_USE_MARKER *next; virtual ~Ent_USE_MARKER(); };
extern Ent_USE_MARKER *sda13_m6908;
Ent_USE_MARKER::~Ent_USE_MARKER() { if (sda13_m6908 == this) sda13_m6908 = next; else { Ent_USE_MARKER *p = sda13_m6908; while (p->next != this) p = p->next; p->next = next; } }
