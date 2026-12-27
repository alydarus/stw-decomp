/* Ent_KILLZONE_dtor @ 801d595c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Class table 80330ca8: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/A/ctx_A.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct M1 { char pad[MAX_CHARACTERS * 4 + 4]; u32 cnt; ~M1() { while (cnt) cnt--; } };
struct M2 { char pad[MAX_CHARACTERS * 12 + 4]; u32 cnt; ~M2() { while (cnt) cnt--; } };
struct Ent_KILLZONE : TriggerArea {
    virtual ~Ent_KILLZONE();
 char pad[0x5c - 0x20]; M1 m1; M2 m2;
    virtual void Start();                             /* +10 801d3398 */
    virtual void Stop();                              /* +14 801d33e4 */
    virtual void OnMasterEnable();                    /* +1c 801d35c8 */
    virtual void OnMasterDisable();                   /* +20 801d3644 */
    virtual void OnEnable(int);                       /* +24 801d369c */
    virtual void OnDisable(int);                      /* +28 801d3718 */
    virtual void OnCharacterKilled(int);              /* +10c 801d37fc */
    virtual void OnCharacterRemoved(int);             /* +110 801d3820 */
    virtual void OnAllianceChanging(void *, int, u8); /* +114 801d3844 */
    virtual void OnAllianceChanged(void *, int, u8);  /* +118 801d3868 */
    virtual void Think();                             /* +120 801d3450 */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 801d3770 */
};
Ent_KILLZONE::~Ent_KILLZONE() {}
