/* __dt__11Ent_SHOOTERFv @ 801d589c  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 118 to 8026df6c, which builds this class (vtable 80330b7c);
   the Xbox build names type 118 ET_SHOOTER.
   Destructor: slot +0x7c of that vtable. */
/* Class table 80330b7c: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_SHOOTER : UpdateListEntity {
    virtual ~Ent_SHOOTER();
    virtual void Start();                             /* +10 801d5954 */
    virtual void Stop();                              /* +14 801d5958 */
    virtual void Trigger(EntityInterface *);          /* +18 801d49b0 */
    virtual void OnMasterEnable();                    /* +1c 801d4a00 */
    virtual void OnMasterDisable();                   /* +20 801d4a20 */
    virtual void OnEnable(int);                       /* +24 801d4a40 */
    virtual void OnDisable(int);                      /* +28 801d4a60 */
    virtual V *GetPosition();                         /* +98 801d594c */
    virtual u8 IsFriendOfPlayer();                    /* +bc 801d5914 */
    virtual u8 IsEnemyOfPlayer();                     /* +c0 801d4978 */
    virtual void Think();                             /* +120 801d4c20 */
};
Ent_SHOOTER::~Ent_SHOOTER() {}
