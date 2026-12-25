/* HydraHeads_dtor @ 801491a4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */ virtual ~EntityInterface() { a = 0; b = 0; } int p4, a, b; };
struct UpdateListEntity : EntityInterface { virtual ~UpdateListEntity() {} };
struct HydraHeads : UpdateListEntity { virtual void vm3(); /* 0x8014930c */ virtual ~HydraHeads(); };
struct S { char pad[0x753]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern S D_80448BC0;
extern void *sda13_m6ee8;
HydraHeads::~HydraHeads() { sda13_m6ee8 = 0; D_80448BC0.a1 = 0; }
