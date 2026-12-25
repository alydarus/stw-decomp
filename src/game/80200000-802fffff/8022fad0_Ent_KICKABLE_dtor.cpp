/* Ent_KICKABLE_dtor @ 8022fad0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
/* The class table 0x8033BA5C comes out with this source (the destructor is the first function of the class), and with it the five entries
   that move `this` back to the whole object: 802307c0 802307c8 802307d0 802307d8 802307e0. */
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() { x8 = 0; xc = 0; }
#include "include/shared/entity_interface_slots.h"
    short x4, x6;
    int x8, xc;
    short x10;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    virtual ~UpdateListEntity() {}
    virtual void Think() = 0;
    virtual void OnAdded();                     /* +124 80066a40 */
    virtual void OnRemoved();                   /* +128 80066a44 */
    int x14, x18;
    int x1c;
};
/* the interfaces at +0x20 and +0x24 */
struct Part_8033bb88 {
    virtual void OnActionImpact() = 0;
    virtual f32 GetActionReach() = 0;
    virtual void OnActionAborted() = 0;
    virtual void OnActionStarted() = 0;
};
struct Part_8033bba0 { virtual void OnAnimationFinished() = 0; };
struct Obj { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17(); virtual void o18(); virtual void o19(); virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27(); virtual void o28(); virtual ~Obj() {} };
struct Ent_KICKABLE : UpdateListEntity, Part_8033bb88, Part_8033bba0 {
    char pad[0x48];
    Obj *m70;
    virtual ~Ent_KICKABLE();
    virtual void OnActionImpact();              /* 0x8023019c, stub 0x802307d8 */
    virtual f32 GetActionReach();               /* 0x8023028c, stub 0x802307d0 */
    virtual void OnActionAborted();             /* 0x802307e8, stub 0x802307c8 */
    virtual void OnActionStarted();             /* 0x80230198, stub 0x802307c0 */
    virtual void OnAnimationFinished();         /* 0x80230158, stub 0x802307e0 */
    virtual void Start();                       /* +10 8022fe48 */
    virtual void Stop();                        /* +14 8022fee4 */
    virtual void Trigger(EntityInterface *);    /* +18 8022ff04 */
    virtual void OnMasterEnable();              /* +1c 8022fffc */
    virtual void OnMasterDisable();             /* +20 80230040 */
    virtual void OnEnable(int);                 /* +24 80230074 */
    virtual void OnDisable(int);                /* +28 802300b0 */
    virtual void minus(int);                    /* +34 802300d0 */
    virtual u8 *Load(u8 *);                     /* +8c 80230530 */
    virtual u8 *Save(u8 *, int *);              /* +90 8023066c */
    virtual u8 CanUse(void *);                  /* +108 80230390 */
    virtual void Think();                       /* +120 8022ffdc */
};
Ent_KICKABLE::~Ent_KICKABLE() {
    if (m70) {
        delete m70;
        m70 = 0;
    }
}
