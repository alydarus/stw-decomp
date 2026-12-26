/* 801ec7a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__21Actaf_LadonFlapImpactFP9Character; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct Actaf_LadonFlapImpact : Activity {
    virtual void d0();
    Actaf_LadonFlapImpact(Character *o);
};
Actaf_LadonFlapImpact::Actaf_LadonFlapImpact(Character *o) : Activity(o, 0xaf) {
    float w;    /* ORIGINAL READS UNSET VALUE: the only caller 801ea624 loads no float; the DOL stores a never-written f2 */
    o->state30c.b4 = 1;
    o->flags236.b5 = 1;
    o->flags234.b0 = 0;
    o->flags236.b6 = 0;
    o->flags233.b7 = 1;
    o->flags235.b6 = 1;
    ((Character *)o)->gravity_enabled = 1;
    ((Character *)o)->gravity.x = 0.0f;
    ((Character *)o)->gravity.y = -30.0f;
    ((Character *)o)->gravity.z = 0.0f;
    o->vel.x = 0.0f;
    o->vel.y = 0.0f;
    o->vel.z = 0.0f;
    o->vel.w = w;
    loopN(o, 0x80, 10);
    ((BF *)this)->f6 = 1;
    ((BF *)this)->f5 = 0;
}
