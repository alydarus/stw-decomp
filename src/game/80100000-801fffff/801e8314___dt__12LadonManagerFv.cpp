/* 801e8314 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12LadonManagerFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Class table 80331c60: the class declares its destructor first, so the compiler writes the table with this source. */
/* Xbox ET_LADON_MANAGER (183). GC 80067ad0 case 183 -> 80270a80 constructs the 0xbac-byte
   singleton at r13-0x6800. Case 176 (ET_LADON_MARKER) adds records via 8027059c -> 801e9290.
   801e81f4 installs 80331c60, with 801e8314 at +0x7c. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct LadonManager : UpdateListEntity {    /* vtable 0x80331C60, constructor 0x801e81f4 */
    virtual ~LadonManager();

    virtual void Start();                             /* +10 801ed70c */
    virtual void Stop();                              /* +14 801ed710 */
    virtual void Trigger(EntityInterface *);          /* +18 801ed714 */
    virtual void OnMasterEnable();                    /* +1c 801ed718 */
    virtual void OnMasterDisable();                   /* +20 801ed71c */
    virtual void ResetState();                        /* +94 801e8408 */
    virtual void Think();                             /* +120 801e8e50 */
};
extern LadonManager *sda_m6800;    /* set by the constructor */
LadonManager::~LadonManager() {
    sda_m6800 = 0;
}
