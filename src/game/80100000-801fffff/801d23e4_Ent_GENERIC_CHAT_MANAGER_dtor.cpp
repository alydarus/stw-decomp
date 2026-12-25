/* 801d23e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__24Ent_GENERIC_CHAT_MANAGERFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned int u32;
/* destructor of the soldiers' idle talk; what the sound lists hold is told by the names that 801d2664 looks up:
   MaleMaleConvStart%d, MaleMaleConvEnd%d, ... MaleGenChat%d, FemaleGenChat%d */
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
inline void operator delete[](void *p) { Memory_Free(p); }
struct Sound { virtual ~Sound(); };
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    short x4, x6;
    int x8, xc;
    short x10;
    u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1;
    virtual ~EntityInterface() { x8 = 0; xc = 0; }
};
struct UpdateListEntity : EntityInterface {
    int x14, x18;
    u8 x1c;
    virtual ~UpdateListEntity() {}
};
struct Ent_GENERIC_CHAT_MANAGER : UpdateListEntity {
    char x20[8];
    Sound **maleStart, **maleEnd;           /* two men */
    Sound **femaleStart, **femaleEnd;       /* two women */
    Sound **mixedStart, **mixedEnd;         /* a man and a woman */
    Sound **maleLine, **femaleLine;         /* one person alone */
    u32 maleCount, femaleCount, mixedCount, maleLineCount, femaleLineCount;
    virtual ~Ent_GENERIC_CHAT_MANAGER();
    virtual void Start(); /* 0x801d2914 */
    virtual void Stop(); /* 0x801d2940 */
};
Ent_GENERIC_CHAT_MANAGER::~Ent_GENERIC_CHAT_MANAGER() {
    u32 i;
    for (i = 0; i < maleCount; i++) {
        delete maleStart[i];
        delete maleEnd[i];
    }
    for (i = 0; i < femaleCount; i++) {
        delete femaleStart[i];
        delete femaleEnd[i];
    }
    for (i = 0; i < mixedCount; i++) {
        delete mixedStart[i];
        delete mixedEnd[i];
    }
    for (i = 0; i < maleLineCount; i++) delete maleLine[i];
    for (i = 0; i < femaleLineCount; i++) delete femaleLine[i];
    delete[] maleLine;
    delete[] femaleLine;
    delete[] mixedStart;
    delete[] mixedEnd;
    delete[] femaleStart;
    delete[] femaleEnd;
    delete[] maleStart;
    delete[] maleEnd;
}
