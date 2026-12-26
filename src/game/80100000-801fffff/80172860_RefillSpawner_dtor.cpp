/* 80172860 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13RefillSpawnerFv */
/* Class table 8032be8c: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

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
    virtual void ResetState();                  /* +94 80172758 */
    virtual void Think() = 0;                   /* +120 */
    virtual void init();                        /* +12c 80172638 */
    virtual void resolve();                     /* +130 801726f0 */
};
struct RefillSpawner : SpawnerBase {    /* vtable 0x8032BE8C */
    virtual ~RefillSpawner();

    virtual void Start();                             /* +10 80172920 */
    virtual void Trigger(EntityInterface *);          /* +18 8017297c */
    virtual void OnMasterDisable();                   /* +20 80172b80 */
    virtual void reset(int);                          /* +30 80172bb4 */
    virtual void remove(int);                         /* +68 80172be8 */
    virtual void Think();                             /* +120 801729d8 */
};
RefillSpawner::~RefillSpawner() {}
