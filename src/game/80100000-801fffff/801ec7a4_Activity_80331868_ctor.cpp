/* 801ec7a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__17Activity_80331868FP5Owner; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct OwX { char p[0x34]; float x34, x38, x3c; char p40[4]; u8 x44; };
struct Activity_80331868 : Activity {
    virtual void d0();
    Activity_80331868(Owner *o);
};
Activity_80331868::Activity_80331868(Owner *o) : Activity(o, 0xaf) {
    float w;    /* ORIGINAL READS UNSET VALUE: the only caller 801ea624 loads no float; the DOL stores a never-written f2 */
    o->f30c.b4 = 1;
    o->f236.b5 = 1;
    o->f234.b0 = 0;
    o->f236.b6 = 0;
    o->f233.b7 = 1;
    o->f235.b6 = 1;
    ((OwX *)o)->x44 = 1;
    ((OwX *)o)->x34 = 0.0f;
    ((OwX *)o)->x38 = -30.0f;
    ((OwX *)o)->x3c = 0.0f;
    o->v24.x = 0.0f;
    o->v24.y = 0.0f;
    o->v24.z = 0.0f;
    o->v24.w = w;
    loopN(o, 0x80, 10);
    ((BF *)this)->f6 = 1;
    ((BF *)this)->f5 = 0;
}
