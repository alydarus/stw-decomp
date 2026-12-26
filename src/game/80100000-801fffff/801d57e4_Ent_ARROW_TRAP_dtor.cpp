/* __dt__14Ent_ARROW_TRAPFv @ 801d57e4  EXACT GC/2.7 -O4,s (dtor-fam) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 127 to 8026e47c, which builds this class (vtable 80330a50);
   the Xbox build names type 127 ET_ARROW_TRAP.
   Destructor: slot +0x7c of that vtable. */
/* Class table 80330a50: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_ARROW_TRAP : UpdateListEntity {
    virtual ~Ent_ARROW_TRAP();
    virtual void Trigger(EntityInterface *);          /* +18 801d50dc */
    virtual void OnMasterEnable();                    /* +1c 801d5530 */
    virtual void OnMasterDisable();                   /* +20 801d5580 */
    virtual void OnEnable(int);                       /* +24 801d55d0 */
    virtual void OnDisable(int);                      /* +28 801d5620 */
    virtual V *GetPosition();                         /* +98 801d5894 */
    virtual u8 IsFriendOfPlayer();                    /* +bc 801d50ac */
    virtual u8 IsEnemyOfPlayer();                     /* +c0 801d585c */
    virtual void Think();                             /* +120 801d512c */
};
Ent_ARROW_TRAP::~Ent_ARROW_TRAP() {}
