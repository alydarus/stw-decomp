/* 800edb98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StepToMovingPoint__4WalkFP6Entitybii */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V3 { f32 x, y, z; };
struct Entity {
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual V3 *Position();    /* slot +0x98 */
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual f32 Radius();      /* slot +0xa8 */
};
struct Walk {
    u8 StepToMovingPoint(V3 *pos, bool stop, int kind, int arg, f32 distance);    /* 0x800edc18 */
    u8 StepToMovingPoint(Entity *target, bool stop, int kind, int arg);
};
u8 Walk::StepToMovingPoint(Entity *target, bool stop, int kind, int arg) {
    V3 *pos = target->Position();
    return StepToMovingPoint(pos, stop, kind, arg, target->Radius());
}
