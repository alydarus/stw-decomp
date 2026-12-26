/* 80170aac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Ent_CAMERAFv */
/* Class table 8032b770: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct CameraInfo;
struct Ent_CAMERA : UpdateListEntity {    /* vtable 0x8032B770 */
    virtual ~Ent_CAMERA();
    CameraInfo *info;
    virtual void Start();                             /* +10 80170db8 */
    virtual void Trigger(EntityInterface *);          /* +18 80170dc4 */
    virtual V *GetPosition();                         /* +98 80171620 */
    virtual u8 IsCamera();                            /* +c4 80171628 */
    virtual void Think();                             /* +120 80170e74 */
};
extern "C" void Ent_CAMERA_free_settings(Ent_CAMERA *);    /* frees the info */
Ent_CAMERA::~Ent_CAMERA() { Ent_CAMERA_free_settings(this); }
