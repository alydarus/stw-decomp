/* 80172860 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13RefillSpawnerFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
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
struct IdSpan {
    u32 *data;
    int count;
    void Clear();    /* 0x80174404, the data is not its own */
    ~IdSpan() { Clear(); }
};
struct Ent_CHARACTER;
struct SpawnPointArray {
    Ent_CHARACTER * *data;
    int count;
    void Free();    /* 0x80174508 */
    ~SpawnPointArray() { Free(); }
};
struct ByteArray {
    u8 *data;
    int count;
    void Clear();    /* 0x8003c878 */
    ~ByteArray() { Clear(); }
};
struct SpawnerBase : UpdateListEntity {    /* vtable 0x8032BFC0 */
    char p20[0x3c - 0x20];
    IdSpan ids;
    SpawnPointArray points;
    ByteArray alive;
    virtual ~SpawnerBase() {}
};
struct RefillSpawner : SpawnerBase {    /* vtable 0x8032BE8C */
    virtual void Start();    /* 0x80172920 */
    virtual void Trigger(EntityInterface *who);    /* 0x8017297c */
    virtual void OnMasterDisable();    /* 0x80172b80 */
    virtual void reset(int);    /* 0x80172bb4 */
    virtual void remove(int);    /* 0x80172be8 */
    virtual ~RefillSpawner();
};
RefillSpawner::~RefillSpawner() {}
