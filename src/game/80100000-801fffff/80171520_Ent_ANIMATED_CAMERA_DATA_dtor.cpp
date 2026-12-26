/* 80171520 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__24Ent_ANIMATED_CAMERA_DATAFv */
/* Class table 8032b404: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct CameraKeySpan {
    int *data;
    int count;
    void Clear();    /* 0x8017163c, the data is not its own */
    ~CameraKeySpan() { Clear(); }
};
struct Ent_ANIMATED_CAMERA_DATA : UpdateListEntity {    /* vtable 0x8032B404 */
    virtual ~Ent_ANIMATED_CAMERA_DATA();
    CameraKeySpan x20;
    virtual void Trigger(EntityInterface *);          /* +18 8017122c */
    virtual void Think();                             /* +120 801712a4 */
};
Ent_ANIMATED_CAMERA_DATA::~Ent_ANIMATED_CAMERA_DATA() {}
