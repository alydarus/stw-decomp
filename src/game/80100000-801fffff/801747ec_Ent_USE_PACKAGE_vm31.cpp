/* 801747ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Ent_MULTIMANAGERFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() {
        x8 = 0;
        xc = 0;
    }
    u16 id, x6;
    void *x8, *xc;
    u16 activatorId;
    u8 x12;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    virtual ~UpdateListEntity() {}
    UpdateListEntity *prev, *next;
    u8 active;
};
struct FloatArray {
    f32 *data;
    int count;
    void Free();    /* 0x80049bd8 */
    ~FloatArray() { Free(); }
};
struct IndexArray {
    int *data;
    int count;
    void Free();    /* 0x8006b834 */
    ~IndexArray() { Free(); }
};
struct ByteArray {
    u8 *data;
    int count;
    void Clear();    /* 0x8003c878 */
    ~ByteArray() { Clear(); }
};
struct Ent_MULTIMANAGER : UpdateListEntity {    /* vtable 0x8032D4D4 */
    int count;
    FloatArray times;
    IndexArray targets;
    char p34[0x40 - 0x34];
    ByteArray flags;
    virtual void Start();    /* 0x8017494c */
    virtual void Trigger(EntityInterface *who);    /* 0x8017498c */
    virtual void OnMasterDisable();    /* 0x80174b20 */
    virtual void OnEnable(int);    /* 0x80174b4c */
    virtual void OnDisable(int);    /* 0x80174b78 */
    virtual void reset(int);    /* 0x80174ba4 */
    virtual ~Ent_MULTIMANAGER();
};
Ent_MULTIMANAGER::~Ent_MULTIMANAGER() {}
