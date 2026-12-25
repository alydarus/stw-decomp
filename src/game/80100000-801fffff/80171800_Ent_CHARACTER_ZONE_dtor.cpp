/* 80171800 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18Ent_CHARACTER_ZONEFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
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
struct ZoneMemberArray {
    void * *data;
    int count;
    void Free();    /* 0x801745a4 */
    ~ZoneMemberArray() { Free(); }
};
struct Ent_CHARACTER_ZONE : UpdateListEntity {    /* vtable 0x8032C334 */
    ZoneMemberArray x20;
    virtual void Start();    /* 0x801718dc */
    virtual void Stop();    /* 0x80171950 */
    virtual void OnMasterEnable();    /* 0x80171974 */
    virtual void OnMasterDisable();    /* 0x801719e8 */
    virtual void OnEnable(int);    /* 0x80171a44 */
    virtual void OnDisable(int);    /* 0x80171ab8 */
    virtual ~Ent_CHARACTER_ZONE();
};
Ent_CHARACTER_ZONE::~Ent_CHARACTER_ZONE() {}
