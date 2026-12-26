/* __dt__19Ent_SPATIAL_TRIGGERFv @ 801d011c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 59 to 8026bcc8, which builds this class (vtable 803300b0);
   the Xbox build names type 59 ET_SPATIAL_TRIGGER.
   Destructor: slot +0x7c of that vtable. */
/* Class table 803300b0: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_SPATIAL_TRIGGER : TriggerArea {
    virtual ~Ent_SPATIAL_TRIGGER();
    virtual void Start();                             /* +10 801cfcd4 */
    virtual void Trigger(EntityInterface *);          /* +18 801cfd40 */
    virtual void OnMasterEnable();                    /* +1c 801cfe68 */
    virtual void OnMasterDisable();                   /* +20 801cfeac */
    virtual void OnEnable(int);                       /* +24 801cfecc */
    virtual void OnDisable(int);                      /* +28 801cff10 */
    virtual u8 *Load(u8 *);                           /* +8c 801d00d0 */
    virtual u8 *Save(u8 *, int *);                    /* +90 801d00f0 */
    virtual void Think();                             /* +120 801cfd90 */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 801cff30 */
    virtual void OnProjectile();                      /* +130 801cffbc */
    virtual void OnExplosion();                       /* +134 801d0044 */
};
Ent_SPATIAL_TRIGGER::~Ent_SPATIAL_TRIGGER() {}
