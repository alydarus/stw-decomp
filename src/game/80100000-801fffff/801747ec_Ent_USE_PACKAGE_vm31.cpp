/* Ent_MULTIMANAGER_dtor @ 801747ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8032d4d4. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct FloatArray { f32 *data; int count; void Free(); ~FloatArray() { Free(); } };    /* 80049bd8 */
struct IndexArray { int *data; int count; void Free(); ~IndexArray() { Free(); } };    /* 8006b834 */
struct ByteArray { u8 *data; int count; void Clear(); ~ByteArray() { Clear(); } };    /* 8003c878 */
struct Ent_MULTIMANAGER : UpdateListEntity {
    int count;                                  /* 0x20 */
    FloatArray times;
    IndexArray targets;
    char p34[0x40 - 0x34];
    ByteArray triggered;                        /* 0x40 */
    virtual ~Ent_MULTIMANAGER();
    virtual void Start();                       /* +10 8017494c */
    virtual void Trigger(EntityInterface *);    /* +18 8017498c */
    virtual void OnMasterDisable();             /* +20 80174b20 */
    virtual void OnEnable(int);                 /* +24 80174b4c */
    virtual void OnDisable(int);                /* +28 80174b78 */
    virtual void reset(int);                    /* +30 80174ba4 */
    virtual u8 *Load(u8 *);                     /* +8c 80174c9c */
    virtual u8 *Save(u8 *, int *);              /* +90 80174cec */
    virtual void Think();                       /* +120 80174a0c */
};
Ent_MULTIMANAGER::~Ent_MULTIMANAGER() {}
