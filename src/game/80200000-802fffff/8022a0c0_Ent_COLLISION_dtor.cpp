/* Ent_COLLISION_dtor @ 8022a0c0  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033a968. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_COLLISION : EntityInterface {
    virtual ~Ent_COLLISION();
    virtual void Start();                       /* +10 8022a138 */
    virtual void Trigger(EntityInterface *);    /* +18 8022a19c */
    virtual void OnMasterEnable();              /* +1c 8022a1cc */
    virtual void OnMasterDisable();             /* +20 8022a1ec */
    virtual void OnEnable(int);                 /* +24 8022a20c */
    virtual void OnDisable(int);                /* +28 8022a234 */
    virtual void remove(int);                   /* +68 8022a25c */
};
Ent_COLLISION::~Ent_COLLISION() {}
