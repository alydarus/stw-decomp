/* 80015b7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Update__10Act37_JumpFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803117e0 of the Act37_Jump destructor (80016620), id 0x37; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x110 / 0x111 / 0x112 are jump_up / jump_down / Fall_Loop. */
/* Field names: order_next, progress, yaw (character_generated.h). */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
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
struct GP { char p[0x1c]; float x, y, z; };
extern GP gGP;
extern void *gSnd;
extern float gSd, gSe;
extern "C" void SpriteEffectsManager_StartDustThud(void *, V4 *);
extern "C" void Character_TakeFallDamage(Character *, float);
extern "C" void fn_8004aae0(Character *, Character *);
extern "C" void FxHandle_stop(H *);
extern "C" void FxHandle_play(H *, V4 *);
extern "C" void FxHandle_update(H *, V4 *);
extern "C" void Character_ApplyDamage(Character *, int, void *, int);
extern "C" void Order_Death_RequestGibs(void *);
extern "C" double atan2(double, double);
static inline float sqf(float a) { return a * a; }
#define XC4(o) (*(int *)((char *)(o) + 0xc4))
#define X224(o) (*(float *)((char *)(o) + 0x224))
#define X34C(o) (*(int *)((char *)(o) + 0x34c))
#define X31A(o) (*(short *)((char *)(o) + 0x31a))
struct Act37_Jump : Activity {
    virtual ~Act37_Jump();
    int x10; H h;
    void Update();
};
void Act37_Jump::Update() {
    if (x10 == 1) {
        Character *o = owner;
        if (o->vel.y < 0.0f) {
            loop(o, 0x111);
            x10 = 2;
        }
    }
    if (x10 == 2) {
        Character *o = owner;
        if (o->pos.y - X224(o) <= 0.0f) {
            {
                V4 p;
                float dd[4]; V4 &d = *(V4 *)dd;
                p.x = o->pos.x; p.y = o->pos.y; p.z = o->pos.z; p.w = o->pos.w;
                p.y = X224(o);
                float tx;
    float ty;
    float tz;
                tx = p.x - gGP.x;
    ty = p.y - gGP.y;
    tz = p.z - gGP.z;
                d.x = tx; d.y = ty; d.z = tz;
                if (sqf(d.x) + sqf(d.y) + sqf(d.z) < 900.0f) SpriteEffectsManager_StartDustThud(gSnd, &p);
            }
            Character_TakeFallDamage(owner, 0.0f);
            fn_8004aae0(owner, owner);
            if (h.obj) FxHandle_stop(&h);
            {
                Character *q = owner;
                unsigned char ok = q->flags233.b1 && !q->flags233.b3;
                if (ok) loop(q, 0x115);
                else {
                    if (XC4(q) == 0) byte().hi.b1 = 1;
                    loop(owner, 0x113);
                }
            }
            owner->flags233.b6 = 1;
            {
                Character *q = owner;
                q->flags233.b6 = 1;
                q->flags233.b7 = 0;
            }
            x10 = 3;
            owner->flags234.b0 = 0;
            if (XC4(owner) == 0) ((Bits8 *)owner->progress)->b4 = 0;
        } else if (o->vel.y < gSd) {
            if (!h.valid()) {
                if (h.obj) FxHandle_play(&h, &owner->pos);
            } else if (h.obj && h.valid()) {
                FxHandle_update(&h, &owner->pos);
            }
            {
                Character *q = owner;
                if (q->vel.y < 2.0f * gSe) {
                    unsigned char c = X34C(q) == 2 || X34C(q) == 3;
                    if (!c) {
                        if (!q->flags233.b1) Character_ApplyDamage(q, X31A(q), 0, 1);
                        Order_Death_RequestGibs(((void *)owner->order_next));
                    }
                }
            }
        }
        {
            Character *q = owner;
            if (XC4(q) == 0 && q->vel.y < -3.0f) ((Bits8 *)q->progress)->b4 = 0;
        }
    }
    if (owner->flags234.b0) {
        Character *q = owner;
        float a = (float)atan2(q->vel.x, q->vel.z);
        Character *r = owner;
        if (r->yaw != a) r->yaw_changed = 1;
        r->yaw = a;
    }
}


