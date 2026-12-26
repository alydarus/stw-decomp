/* __dt__26Ent_LADDER_POSITION_MARKERFv @ 801d7f8c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 78 to 8026c6d0, which builds this class (vtable 80330dfc);
   8006901c holds "ET_LADDER_POSITION_MARKER" for the same number, and so does the Xbox build.
   Destructor: slot +0x7c of that vtable. */
/* Class table 80330dfc: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_POSITION_MARKER : EntityInterface {    /* vtable 0x8033a0b0 */
    virtual ~Ent_POSITION_MARKER() {}
    virtual void Start();                             /* +10 801d80f4 */
    virtual void Stop();                              /* +14 801d80f8 */
    virtual void Trigger(EntityInterface *);          /* +18 801d80fc */
    virtual void OnMasterEnable();                    /* +1c 801d8104 */
    virtual void OnMasterDisable();                   /* +20 801d8108 */
    virtual void vm34();                              /* +88 8022773c */
    virtual V *GetPosition();                         /* +98 801bfdec */
    virtual int GetWaitTime();                        /* +a4 801d80e4 */
    virtual f32 GetYaw();                             /* +a8 801bfde4 */
    virtual u8 IsMarker();                            /* +e4 801d80ec */
    virtual EntityInterface *vm58();                  /* +e8 80227740 */
    virtual int GetNextMarkerId();                    /* +ec 8022777c */
    virtual void Think();                             /* +120 801d8100 */
};
struct Ent_LADDER_POSITION_MARKER : Ent_POSITION_MARKER {
    virtual ~Ent_LADDER_POSITION_MARKER();
    virtual void vm34();                              /* +88 801d7f88 */
    virtual int GetLadder();                          /* +f4 801d80c4 */
};
Ent_LADDER_POSITION_MARKER::~Ent_LADDER_POSITION_MARKER() {}
