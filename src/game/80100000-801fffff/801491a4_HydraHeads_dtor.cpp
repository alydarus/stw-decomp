/* HydraHeads_dtor @ 801491a4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Class table 803240f0: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct HydraHeads : UpdateListEntity {
    virtual ~HydraHeads();
    virtual void vm3();                               /* +c 8014930c */
    virtual void Think();                             /* +120 80149ab4 */
    virtual void OnAdded();                           /* +124 80149a7c */
    virtual void OnRemoved();                         /* +128 80149a98 */
};
struct S { char pad[0x753]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern S D_80448BC0;
extern void *sda13_g;
HydraHeads::~HydraHeads() { sda13_g = 0; D_80448BC0.a1 = 0; }
