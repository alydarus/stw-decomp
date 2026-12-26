/* __dt__18Ent_SET_USE_TARGETFv @ 801bfe14  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Class table 8032fc7c: the class declares its destructor first, so the compiler writes the table with this source. */
/* GC 801bf0b4 forwards the EntityInterface pointer in r4 to 80067038. Slot +0x34 passes one word on, here an entity. */
/* GC 8006901c names type 21 ET_SET_USE_TARGET. 80067ad0 case 21 uses 8026a3e8, which installs
   8032fc7c (OnDisable 801beff0, f34 801bf0a8, destructor 801bfe14). */
//CPP
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_SET_USE_TARGET : TriggerArea {
    virtual ~Ent_SET_USE_TARGET();
    virtual void Stop();                              /* +14 801bebc4 */
    virtual void OnMasterEnable();                    /* +1c 801befac */
    virtual void OnMasterDisable();                   /* +20 801befcc */
    virtual void OnEnable(int);                       /* +24 801befd0 */
    virtual void OnDisable(int);                      /* +28 801beff0 */
    virtual void reset(int);                          /* +30 801bf068 */
    virtual void minus(int);                          /* +34 801bf0a8 */
    virtual void vm34();                              /* +88 801be790 */
    virtual u8 *Load(u8 *);                           /* +8c 801bf0d8 */
    virtual u8 *Save(u8 *, int *);                    /* +90 801bf11c */
    virtual V *GetPosition();                         /* +98 801bfe9c */
    virtual f32 GetYaw();                             /* +a8 801bfea4 */
    virtual f32 GetUseRadius();                       /* +ac 801bfeac */
    virtual void Use(EntityInterface *, u8);          /* +104 801bea48 */
    virtual u8 CanUse(void *);                        /* +108 801beb48 */
    virtual void Think();                             /* +120 801bebd4 */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 801be9d4 */
};
Ent_SET_USE_TARGET::~Ent_SET_USE_TARGET() {}
