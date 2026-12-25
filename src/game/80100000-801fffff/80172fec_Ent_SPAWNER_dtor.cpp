/* 80172fec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11Ent_SPAWNERFv */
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
struct Ent_SPAWNER : SpawnerBase {    /* vtable 0x8032BD58 */
    virtual void Start();    /* 0x801730ac */
    virtual void Trigger(EntityInterface *who);    /* 0x80173100 */
    virtual void OnMasterDisable();    /* 0x801733fc */
    virtual void reset(int);    /* 0x80173434 */
    virtual void remove(int);    /* 0x80173464 */
    virtual ~Ent_SPAWNER();
};
Ent_SPAWNER::~Ent_SPAWNER() {}
