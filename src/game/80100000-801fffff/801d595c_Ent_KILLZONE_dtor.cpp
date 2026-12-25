/* Ent_KILLZONE_dtor @ 801d595c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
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
struct M1 { char pad[0x2ac]; u32 cnt; ~M1() { while (cnt) cnt--; } };
struct M2 { char pad[0x7fc]; u32 cnt; ~M2() { while (cnt) cnt--; } };
struct Ent_KILLZONE : TriggerArea { char pad[0x5c - 0x10]; M1 m1; M2 m2; virtual void Start(); /* 0x801d3398 */ virtual void Stop(); /* 0x801d33e4 */ virtual void OnMasterEnable(); /* 0x801d35c8 */ virtual void OnMasterDisable(); /* 0x801d3644 */ virtual void OnEnable(int); /* 0x801d369c */ virtual void OnDisable(int); /* 0x801d3718 */ virtual ~Ent_KILLZONE(); };
Ent_KILLZONE::~Ent_KILLZONE() {}
