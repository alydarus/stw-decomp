/* Ent_USE_MARKER_dtor @ 801bf5b4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */ virtual ~EntityInterface() { a = 0; b = 0; } int p4, a, b; };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };
struct TriggerArea : UpdateListEntity { virtual void OnMasterEnable(); /* 0x801cfbc4 */ virtual void OnEnable(int); /* 0x801cfc08 */ virtual void reset(int); /* 0x801cfc4c */ virtual ~TriggerArea() {} };
struct M0 { char d[8]; };
struct StaticModel : M0 { virtual ~StaticModel() {} };
struct StaticModelInstance : StaticModel { virtual ~StaticModelInstance() {} };
struct Ent_USE_MARKER : TriggerArea { char pad[0x34]; StaticModelInstance m; char pad2[0xb0 - 0x44 - sizeof(StaticModelInstance)]; Ent_USE_MARKER *next; virtual ~Ent_USE_MARKER(); };
extern Ent_USE_MARKER *sda13_m6908;
Ent_USE_MARKER::~Ent_USE_MARKER() { if (sda13_m6908 == this) sda13_m6908 = next; else { Ent_USE_MARKER *p = sda13_m6908; while (p->next != this) p = p->next; p->next = next; } }
