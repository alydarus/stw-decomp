/* 80014214 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__1DFP5OwneriP1XiP2V4 */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct X { char p[6]; unsigned short h6; };
struct Act8f_FollowHost : Activity {
    V4 v; X *x; int h; int a; int b;
    virtual void d0();
    Act8f_FollowHost(Owner *o, int a, X *p, int b, V4 *v);
};
Act8f_FollowHost::Act8f_FollowHost(Owner *o, int aa, X *p, int bb, V4 *pv) : Activity(o, 0x8f) {
    x = 0;
    o->f30c.b6 = 1;
    v.x = pv->x; v.y = pv->y; v.z = pv->z; v.w = pv->w;
    x = p;
    if (p) h = p->h6;
    a = aa;
    b = bb;
    bf().b2 = 0;
    bf().b1 = 0;
    o->f236.b5 = 1;
    o->f233.b7 = 0;
    o->f233.b6 = 0;
    o->f234.b0 = 1;
    o->hang_time = 0;
    if (o->state != 0) loop(o, 0);
}
