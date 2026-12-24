/* 80031d20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PANIC_StartWander */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"
/* Starts a wander: picks a wait of 3 to 5, puts the goal at a fixed offset turned by the character's heading,
   sets the walk animation and, if the goal marker is gone, makes a new one at the character.
   The offset is used through a pointer and kept on the stack, as the DOL does (stores at 0x80031d98 to
   0x80031da4, read back at 0x80031dcc). The goal's w is never set: the DOL stores the unset f31 at 0x80031e24. */

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32;
struct H;
extern "C" u8 fn_80264810(void *);
struct Q {
    u32 w0; char p[0x74]; H *owner; char pad[6]; u16 h82; u32 id;
    bool alive() { return h82 || (w0 && fn_80264810(this)); }
    bool match(H *h, u32 k) {
        bool r = false;
        if (h == owner && k == id) r = alive();
        return r;
    }
};
struct P { Q *q; };
struct H {
    u32 id; void *obj; u8 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; P *p;
    bool valid() {
        if (!f0) return false;
        if (p) return p->q->match(this, id);
        return false;
    }
};
struct Character { char p[0x14]; float x, y, z; char p20[0x50 - 0x20]; float heading; char p54[0x2d8 - 0x54]; int walk_activity, walk_state; };
extern "C" void *fn_8015e8dc(Character *, int);
extern "C" void fn_801806ac(void *, void *);
extern "C" void FxHandle_play(void *, void *);
extern float sda2_m7c40;
extern char sda13_m6630;
extern "C" int Rng_int(void *, int);    /* random number up to n */
typedef struct { float x, y, z, w; } V4;
extern "C" double cos(double);    /* cos */
extern "C" double sin(double);    /* sin */
extern float sda2_m7c70;
struct Wander { char p[0x20]; Character *who; char q[0x5c - 0x24]; V4 goal; int state, lastState; float wait; H marker; };
extern "C" void Ent_ACT_CIVILIAN_PANIC_StartWander(Wander *o) {
    float w;
    float add;
    float r;
    float cs;
    float sn;
    V4 off;
    V4 *v = &off;
    o->lastState = o->state;
    o->state = 4;
    float t = 3.0f + (float)Rng_int(&sda13_m6630, 3);
    add = sda2_m7c70;
    v->x = add;
    v->y = add;
    v->z = 1.0f;
    o->wait = t;
    r = o->who->heading;
    cs = (float)cos(r);
    sn = (float)sin(r);
    {
        Character *t = o->who;
        float sx, sy, sz;
        v->x = v->x * cs + v->z * sn;
        v->z = add * -sn + v->z * cs;
        sx = t->x + v->x;
        sz = t->z + v->z;
        sy = t->y + v->y;
        o->goal.x = sx;
        o->goal.y = sy;
        o->goal.z = sz;
        o->goal.w = w;
    }
    {
        Character *ch = o->who;
        ch->walk_activity = 0xd3;
        ch->walk_state = 0;
    }
    if (!o->marker.valid()) {
        void *r = fn_8015e8dc(o->who, 0x34);
        if (r) {
            fn_801806ac(&o->marker, r);
            FxHandle_play(&o->marker, &o->who->x);
        }
    }
}
