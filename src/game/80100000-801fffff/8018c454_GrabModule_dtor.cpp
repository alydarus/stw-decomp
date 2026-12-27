/* 8018c454 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10GrabModuleFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef float f32;
struct WeaponVolumePoint { f32 x, y, z, w; WeaponVolumePoint(); };    /* empty constructor 0x8005aebc */
struct Character;
struct FrameTask {    /* vtable 0x8032369C; all of them hang in one list */
    FrameTask *next;
    void *owner;
    void (*call)(FrameTask *);
    virtual ~FrameTask();
};
struct Handle { int x0, sound; u8 x8 : 1, x8b : 7; int xc; };
struct Rider : FrameTask {    /* vtable 0x8032E478 */
    f32 x10;
    s16 x14;
    char p16[10];
    Handle handle;
    WeaponVolumePoint point[8];
    u8 xb0a : 1, xb0b : 1, xb0c : 1, xb0d : 1, xb0e : 4;
    virtual ~Rider();    /* 0x8018dec0 */
};
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();    /* 0x800e7e94, empty */
    void operator delete(void *) {}    /* nothing is freed */
};
struct CombatModule : Module { virtual ~CombatModule() {} };
struct GrabModule : CombatModule {    /* vtable 0x8032E484; ballista.cpp */
    char p4[0x40];
    Rider rider;
    virtual ~GrabModule();
};
GrabModule::~GrabModule() {
    static int deleted = 0;
    deleted++;
}
