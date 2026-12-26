/* Ent_PRELOAD_ANIM_STREAM_dtor @ 802262a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
/* Class table 80339bf0: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
struct Ent_PRELOAD_ANIM_STREAM : EntityInterface {
    virtual ~Ent_PRELOAD_ANIM_STREAM();
 void *arr[4];
    virtual void Start();                             /* +10 80226618 */
    virtual void Trigger(EntityInterface *);          /* +18 80226644 */
    virtual void OnMasterEnable();                    /* +1c 80226694 */
    virtual void OnMasterDisable();                   /* +20 802267e0 */
    virtual void OnEnable(int);                       /* +24 8022692c */
    virtual void OnDisable(int);                      /* +28 80226a78 */
    virtual void ResetState();                        /* +94 802265b4 */
};
Ent_PRELOAD_ANIM_STREAM::~Ent_PRELOAD_ANIM_STREAM() { unsigned i; for (i = 0; i < 4; i++) { if (arr[i]) { Memory_Free(arr[i]); arr[i] = 0; } } }
