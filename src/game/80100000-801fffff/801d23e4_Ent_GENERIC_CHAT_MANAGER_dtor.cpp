/* 801d23e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__24Ent_GENERIC_CHAT_MANAGERFv */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned int u32;
/* destructor of the soldiers' idle talk; what the sound lists hold is told by the names that 801d2664 looks up:
   MaleMaleConvStart%d, MaleMaleConvEnd%d, ... MaleGenChat%d, FemaleGenChat%d */
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
inline void operator delete[](void *p) { Memory_Free(p); }
struct Sound { virtual ~Sound(); };
struct Object {    /* Entity layout (vtables 0x80316CF0, 0x8031B858): 29 functions, the first destructor comes at +7c */
    virtual void Update(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void f18(); virtual void f1C(); virtual void f20(); virtual void f24();
    virtual void f28(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    Object() {}
};
struct EntityInterface : Object {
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
    virtual void f10(); /* 0x801d2914 */
    virtual void f14(); /* 0x801d2940 */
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

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_GENERIC_CHAT_MANAGER, AT(Ent_GENERIC_CHAT_MANAGER, x14, Shared_Ent_GENERIC_CHAT_MANAGER, base.prev) &&
    AT(Ent_GENERIC_CHAT_MANAGER, x18, Shared_Ent_GENERIC_CHAT_MANAGER, base.next) &&
    AT(Ent_GENERIC_CHAT_MANAGER, x1c, Shared_Ent_GENERIC_CHAT_MANAGER, base.active) &&
    AT(Ent_GENERIC_CHAT_MANAGER, maleStart, Shared_Ent_GENERIC_CHAT_MANAGER, x28[0]) &&
    AT(Ent_GENERIC_CHAT_MANAGER, maleEnd, Shared_Ent_GENERIC_CHAT_MANAGER, x28[1]) &&
    AT(Ent_GENERIC_CHAT_MANAGER, femaleStart, Shared_Ent_GENERIC_CHAT_MANAGER, x28[2]) &&
    AT(Ent_GENERIC_CHAT_MANAGER, femaleEnd, Shared_Ent_GENERIC_CHAT_MANAGER, x28[3]) &&
    AT(Ent_GENERIC_CHAT_MANAGER, mixedStart, Shared_Ent_GENERIC_CHAT_MANAGER, x28[4]) &&
    AT(Ent_GENERIC_CHAT_MANAGER, mixedEnd, Shared_Ent_GENERIC_CHAT_MANAGER, x28[5]) &&
    AT(Ent_GENERIC_CHAT_MANAGER, maleLine, Shared_Ent_GENERIC_CHAT_MANAGER, x28[6]) &&
    AT(Ent_GENERIC_CHAT_MANAGER, femaleLine, Shared_Ent_GENERIC_CHAT_MANAGER, x28[7]) &&
    AT(Ent_GENERIC_CHAT_MANAGER, maleCount, Shared_Ent_GENERIC_CHAT_MANAGER, x48) &&
    AT(Ent_GENERIC_CHAT_MANAGER, femaleCount, Shared_Ent_GENERIC_CHAT_MANAGER, x4c) &&
    AT(Ent_GENERIC_CHAT_MANAGER, mixedCount, Shared_Ent_GENERIC_CHAT_MANAGER, x50) &&
    AT(Ent_GENERIC_CHAT_MANAGER, maleLineCount, Shared_Ent_GENERIC_CHAT_MANAGER, x54) &&
    AT(Ent_GENERIC_CHAT_MANAGER, femaleLineCount, Shared_Ent_GENERIC_CHAT_MANAGER, x58));
