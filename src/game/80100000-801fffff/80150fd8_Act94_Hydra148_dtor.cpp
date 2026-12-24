/* Act94_Hydra148_dtor @ 80150fd8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323a74. The constructor 0x8014f238 installs that vtable and stores the activity id 0x94 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32; typedef signed char s8;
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
struct C { char p0[0x54]; Bits8 b54; char p55[0x3d4 - 0x55]; void *look_target; };
struct G { char p0[0xcc]; V4 goal[8]; V4 head_pos[7]; V4 mother_pos; float goal_radius[8]; float goal_limit[8]; char p20c[0x2ec - 0x20c]; Character *head[8]; C *head_entity[8]; };
struct O { ActivityData base; char p10[0x20 - 0x10]; Character *target; u32 target_uid; int step; char p2c[0x38 - 0x2c]; s8 head_index; char p39[3]; H h; };
extern "C" G *HydraHeads_Get(void);
extern "C" void FxHandle_stop(H *);
extern "C" void *ScaleDamageForDifficulty(Character *, Character *, int);
extern "C" void Character_ApplyDamage(void *, void *, Character *, int);
extern "C" void fn_80020e54(void *, Character *, V3 *, int);
extern "C" void HydraHeads_RaiseAllHeads(G *);
extern "C" void __dt__8ActivityFv(O *, int);
extern "C" char D_80323a74[];
extern "C" V4 D_803a8a1c;
extern "C" void *sda_m7708;
extern "C" float sda_m7e24;
extern "C" float sda_m7e28;
static inline bool special(Character *a) {
    bool r = false;
    if (a->char_type == 0x43 || a->char_type == 0x27) r = true;
    return r;
}
extern "C" O *Act94_Hydra148_dtor(O *o) {
    if (o) {
        o->base.vtbl = D_80323a74;
        if (o->h.valid()) FxHandle_stop(&o->h);
        o->base.owner->flags233.b6 = 1;
        o->base.flags.byte.hi.b2 = 1;
        o->base.flags.byte.hi.b1 = 1;
        if (o->target && o->target_uid != o->target->uid) o->target = 0;
        {
            s8 i = o->head_index;
            G *g = HydraHeads_Get();
            C *c = (&g->head_entity[0])[i];
            c->b54.b2 = 1;
            c->b54.b3 = 1;
            c->b54.b4 = 0;
            c->b54.b5 = 0;
        }
        {
            s8 i = o->head_index;
            G *g = HydraHeads_Get();
            if (i < 7) {
                g->goal[i].x = D_803a8a1c.x;
                g->goal[i].y = D_803a8a1c.y;
                g->goal[i].z = D_803a8a1c.z;
                g->goal[i].w = D_803a8a1c.w;
                g->goal_radius[i] = sda_m7e24;
                g->goal_limit[i] = sda_m7e28;
            } else {
                g->goal[i].x = g->mother_pos.x;
                g->goal[i].y = g->mother_pos.y;
                g->goal[i].z = g->mother_pos.z;
                g->goal[i].w = g->mother_pos.w;
                g->goal_radius[i] = 2.0f;
                g->goal_limit[i] = 100.0f;
            }
        }
        {
            void *p = sda_m7708;
            G *g = HydraHeads_Get();
            s8 i;
            for (i = 0; i < 7; i++) {
                G *h = (G *)((char *)g + i * 4);
                if (h->head[0]->activity.data.id == 0x94) h->head_entity[0]->look_target = sda_m7708;
                else h->head_entity[0]->look_target = p;
            }
        }
        o->base.owner->flags236.b2 = 0;
        if (o->step == 6 && o->target) {
            int n;
            Character *a;
            V3 v;
            Character *x = o->target;
            x->activity.data.flags.half.f1 = 1;
            x->activity.data.flags.half.f4 = 1;
            x->activity.data.flags.half.f11 = 1;
            n = 0x1e;
            a = o->base.owner;
            if (special(a)) n = 0x32;
            Character_ApplyDamage(sda_m7708, ScaleDamageForDifficulty(o->target, a, n), a, 0);
            v.x = 0.0f;
            v.y = 7.0f;
            v.z = 18.0f;
            if (o->base.owner->char_type == 0x43) v.z = 25.0f;
            if (!o->base.owner->flags233.b1) o->target->flags235.b7 = 0;
            else o->target->flags235.b7 = 1;
            fn_80020e54((char *)o->target + 0x24c, o->base.owner, &v, 0);
        }
        o->base.owner->health.attack_state = 0;
        if (special(o->base.owner)) HydraHeads_RaiseAllHeads(HydraHeads_Get());
        __dt__8ActivityFv(o, 0);
    }
    return o;
}
