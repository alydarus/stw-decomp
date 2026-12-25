/* 80014214 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__16Act8f_FollowHostFP9CharacterP6EntityP9CharacteriP2V4 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Entity;
struct Act8f_FollowHost : Activity {
    V4 v; Character *x; int h; Entity *a; int b;
    virtual void d0();
    Act8f_FollowHost(Character *o, Entity *a, Character *p, int b, V4 *v);
};
Act8f_FollowHost::Act8f_FollowHost(Character *o, Entity *aa, Character *p, int bb, V4 *pv) : Activity(o, 0x8f) {
    x = 0;
    o->state30c.b6 = 1;
    v.x = pv->x; v.y = pv->y; v.z = pv->z; v.w = pv->w;
    x = p;
    if (p) h = p->uid;
    a = aa;
    b = bb;
    byte().hi.b2 = 0;
    byte().hi.b1 = 0;
    o->flags236.b5 = 1;
    o->flags233.b7 = 0;
    o->flags233.b6 = 0;
    o->flags234.b0 = 1;
    o->hang_time = 0;
    if (o->anim.clip_id != 0) loop(o, 0);
}
