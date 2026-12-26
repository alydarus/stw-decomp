/* 80177e24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9Ent_RELAYFv */
/* Class table 8032d3a8: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"

extern "C" {
void Clear__9ByteArrayFv(struct ByteArray *);
void Free__10IndexArrayFv(struct IntArray *);
void EntityIdSpan_Clear(struct IdArray *);
}
/* arrays of this class; each is emptied by a function of its own */
struct IdArray { int *item; u32 count; ~IdArray() { EntityIdSpan_Clear(this); } };
struct ByteArray { u8 *item; u32 count; ~ByteArray() { Clear__9ByteArrayFv(this); } };
struct IntArray { int *item; u32 count; ~IntArray() { Free__10IndexArrayFv(this); } };
extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_RELAY : UpdateListEntity {    /* vtable 0x8032D3A8 */
    virtual ~Ent_RELAY();
    IdArray target;
    ByteArray x28;
    IntArray x30;
    ByteArray x38;
    char p40[8];
    EntityInterface *who;
    virtual void Start();                             /* +10 80174e54 */
    virtual void Stop();                              /* +14 80174e80 */
    virtual void Trigger(EntityInterface *);          /* +18 80174ea0 */
    virtual void OnMasterEnable();                    /* +1c 80174ff4 */
    virtual void OnMasterDisable();                   /* +20 8017506c */
    virtual void OnEnable(int);                       /* +24 801750e4 */
    virtual void OnDisable(int);                      /* +28 80175164 */
    virtual void toggle(int);                         /* +2c 801751e4 */
    virtual void reset(int);                          /* +30 80175264 */
    virtual void minus(int);                          /* +34 801752e4 */
    virtual void pf_on(int);                          /* +38 80175364 */
    virtual void pf_off(int);                         /* +3c 801753e4 */
    virtual void pf_ab(int);                          /* +40 80175464 */
    virtual void pf_ba(int);                          /* +44 801754e4 */
    virtual void ladder_on(int);                      /* +48 80175564 */
    virtual void ladder_off(int);                     /* +4c 801755e4 */
    virtual void ladder_up(int);                      /* +50 80175664 */
    virtual void ladder_down(int);                    /* +54 801756e4 */
    virtual void limit_up(int);                       /* +58 80175764 */
    virtual void limit_down(int);                     /* +5c 801757e4 */
    virtual void limiter_limit_up(int);               /* +60 80175864 */
    virtual void limiter_limit_down(int);             /* +64 801758e4 */
    virtual void remove(int);                         /* +68 80175964 */
    virtual void unreachable_on(int);                 /* +6c 801759e4 */
    virtual void unreachable_off(int);                /* +70 80175a64 */
    virtual void open(int);                           /* +74 80175ae4 */
    virtual void close(int);                          /* +78 80175b64 */
    virtual void Think();                             /* +120 80174f1c */
    virtual void OnRemoved();                         /* +128 80174fc0 */
};
Ent_RELAY::~Ent_RELAY() {}
