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
extern "C" void SpriteEffectsManager_StartDust_801974e8(void *, V4 *);
extern "C" void Character_TakeFallDamage(Owner *, float);
extern "C" void fn_8004aae0(Owner *, Owner *);
extern "C" void FxHandle_stop(H *);
extern "C" void FxHandle_play(H *, V4 *);
extern "C" void FxHandle_update(H *, V4 *);
extern "C" void Character_ApplyDamage(Owner *, int, int, int);
extern "C" void fn_80206810(void *);
extern "C" double atan2(double, double);
static inline float sqf(float a) { return a * a; }
#define XC4(o) (*(int *)((char *)(o) + 0xc4))
#define X224(o) (*(float *)((char *)(o) + 0x224))
#define X34C(o) (*(int *)((char *)(o) + 0x34c))
#define X31A(o) (*(short *)((char *)(o) + 0x31a))
struct Act37_Jump : Activity {
    int x10; H h;
    void Update();
};
void Act37_Jump::Update() {
    if (x10 == 1) {
        Owner *o = owner;
        if (o->v24.y < 0.0f) {
            loop(o, 0x111);
            x10 = 2;
        }
    }
    if (x10 == 2) {
        Owner *o = owner;
        if (o->v.y - X224(o) <= 0.0f) {
            {
                V4 p;
                float dd[4]; V4 &d = *(V4 *)dd;
                p.x = o->v.x; p.y = o->v.y; p.z = o->v.z; p.w = o->v.w;
                p.y = X224(o);
                float tx;
    float ty;
    float tz;
                tx = p.x - gGP.x;
    ty = p.y - gGP.y;
    tz = p.z - gGP.z;
                d.x = tx; d.y = ty; d.z = tz;
                if (sqf(d.x) + sqf(d.y) + sqf(d.z) < 900.0f) SpriteEffectsManager_StartDust_801974e8(gSnd, &p);
            }
            Character_TakeFallDamage(owner, 0.0f);
            fn_8004aae0(owner, owner);
            if (h.obj) FxHandle_stop(&h);
            {
                Owner *q = owner;
                unsigned char ok = q->f233.b1 && !q->f233.b3;
                if (ok) loop(q, 0x115);
                else {
                    if (XC4(q) == 0) bf().b1 = 1;
                    loop(owner, 0x113);
                }
            }
            owner->f233.b6 = 1;
            {
                Owner *q = owner;
                q->f233.b6 = 1;
                q->f233.b7 = 0;
            }
            x10 = 3;
            owner->f234.b0 = 0;
            if (XC4(owner) == 0) owner->progress->b4 = 0;
        } else if (o->v24.y < gSd) {
            if (!h.valid()) {
                if (h.obj) FxHandle_play(&h, &owner->v);
            } else if (h.obj && h.valid()) {
                FxHandle_update(&h, &owner->v);
            }
            {
                Owner *q = owner;
                if (q->v24.y < 2.0f * gSe) {
                    unsigned char c = X34C(q) == 2 || X34C(q) == 3;
                    if (!c) {
                        if (!q->f233.b1) Character_ApplyDamage(q, X31A(q), 0, 1);
                        fn_80206810(owner->order_next);
                    }
                }
            }
        }
        {
            Owner *q = owner;
            if (XC4(q) == 0 && q->v24.y < -3.0f) q->progress->b4 = 0;
        }
    }
    if (owner->f234.b0) {
        Owner *q = owner;
        float a = (float)atan2(q->v24.x, q->v24.z);
        Owner *r = owner;
        if (r->yaw != a) r->yawChanged = 1;
        r->yaw = a;
    }
}



