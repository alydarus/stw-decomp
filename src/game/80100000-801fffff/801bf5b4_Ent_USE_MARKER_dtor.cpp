/* Ent_USE_MARKER_dtor @ 801bf5b4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Class table 8032fa20: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct M0 { char d[8]; };
struct StaticModel : M0 { virtual ~StaticModel() {} };
struct StaticModelInstance : StaticModel { virtual ~StaticModelInstance() {} };
struct Ent_USE_MARKER : TriggerArea {
    virtual ~Ent_USE_MARKER();
 char pad[0x24]; StaticModelInstance m; char pad2[0xb0 - 0x44 - sizeof(StaticModelInstance)]; Ent_USE_MARKER *next;
    virtual void ResetState();                        /* +94 801bfb9c */
    virtual V *GetPosition();                         /* +98 801bfdf4 */
    virtual void Think();                             /* +120 801bf7bc */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 801bf760 */
};
Ent_USE_MARKER *sda_m6908;
Ent_USE_MARKER::~Ent_USE_MARKER() { if (sda_m6908 == this) sda_m6908 = next; else { Ent_USE_MARKER *p = sda_m6908; while (p->next != this) p = p->next; p->next = next; } }
