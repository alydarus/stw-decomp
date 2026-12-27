/* 80233d54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12SquadManagerFv */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
struct ActivityArray {
    void **activity;
    int count;
    ~ActivityArray() { Free(); }
    void Free();        /* 0x80234244 */
};
struct SquadManager : UpdateListEntity {    /* class table 8033c7c4 */
    virtual ~SquadManager();
    char p20[0x34 - 0x20];
    ActivityArray activities;
    virtual void Start();                             /* +10 80233e9c */
    virtual void Trigger(EntityInterface *);          /* +18 80233ea8 */
    virtual void Think();                             /* +120 80233ee8 */
};
SquadManager::~SquadManager() {}
