/* __dt__15Ent_PURSUE_AREAFv @ 801d0bc0  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 167 to 8027007c, which builds this class (vtable 80330320);
   8006901c holds "ET_PURSUE_AREA" for the same number, and so does the Xbox build.
   Destructor: slot +0x7c of that vtable. */
/* Class table 80330320: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_PURSUE_AREA : TriggerArea {
    virtual ~Ent_PURSUE_AREA();
    virtual void OnMasterEnable();                    /* +1c 801d0984 */
    virtual void OnMasterDisable();                   /* +20 801d09a4 */
    virtual void OnEnable(int);                       /* +24 801d09a8 */
    virtual void OnDisable(int);                      /* +28 801d09c8 */
    virtual void OnCharacterKilled(int);              /* +10c 801d09cc */
    virtual void OnCharacterRemoved(int);             /* +110 801d0a60 */
    virtual void OnAllianceChanging(void *, int, u8); /* +114 801d0af4 */
    virtual void OnAllianceChanged(void *, int, u8);  /* +118 801d0b9c */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 801d08c0 */
};
Ent_PURSUE_AREA::~Ent_PURSUE_AREA() {}
