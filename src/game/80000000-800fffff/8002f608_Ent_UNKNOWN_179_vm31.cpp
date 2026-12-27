/* 8002f608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10NamedOrderFv */
/* Class table 80313f40: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Script {
    virtual ~Script();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Stop();
};
/* vtable 80313f40, name set by 8002f6f4 */
struct Ent_ACT_ANIM_STREAM : CharacterOrder {
    virtual ~Ent_ACT_ANIM_STREAM();
    char p10[0x54 - 0x14];
    char *name;
    Script *script;
    virtual void Think();                             /* +120 8002f780 */
};
Ent_ACT_ANIM_STREAM::~Ent_ACT_ANIM_STREAM() {
    if (name) {
        delete[] name;
        name = 0;
    }
    if (script) {
        script->Stop();
        delete script;
        script = 0;
    }
}
