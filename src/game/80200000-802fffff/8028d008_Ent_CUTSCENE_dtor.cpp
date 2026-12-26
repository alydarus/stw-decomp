/* 8028d008 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Ent_CUTSCENEFv */
/* Class table 8033fddc: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Effect { virtual ~Effect(); };
struct Ent_CUTSCENE : UpdateListEntity {    /* vtable 0x8033FDDC, entity type 101 */
    virtual ~Ent_CUTSCENE();
    char p20[0x1c];
    Effect *first, *second;
    virtual void Start();                             /* +10 8028d180 */
    virtual void Trigger(EntityInterface *);          /* +18 8028d190 */
    virtual void Think();                             /* +120 8028d224 */
};
Ent_CUTSCENE::~Ent_CUTSCENE() {
    if (first) {
        delete first;
        first = 0;
    }
    if (second) {
        delete second;
        second = 0;
    }
}
