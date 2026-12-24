/* 8014f640 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act94_Hydra148_Update */
//CPP
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef float f32;
struct Q { char p[0x54]; Bits8 flags54; };
struct R {
    char p[0xcc];
    V4 goal[8];
    char p14c[0x1cc - 0x14c];
    f32 goal_radius[8];
    f32 goal_limit[8];
    char p20c[0x214 - 0x20c];
    void *attacker[7];
    char p230[0x30c - 0x230];
    Q *head_entity[8];
};
struct T { char p[0x24]; f32 offset_y; f32 offset_z; char p2c[0x31 - 0x2c]; u8 frames_to_impact; u8 start_pain; };    /* clip, AnimMeta_parse 8003def8 */
struct Skeleton { char p[0xc]; T *a[0x184]; };
struct O {
    ActivityData base;
    V4 v;
    Character *target;
    u32 target_uid;
    int step;
    f32 reach, wait_time;
    int strike_count;
    s8 head_index;
};
extern "C" {
extern char D_803af484[];
extern V3 D_803a8a1c;
extern f32 D_80360434[];
extern f32 sda_m7e24;
R *HydraHeads_Get(void);
u8 Act94_Hydra148_is_target_in_reach(O *);
void Act94_Hydra148_start_strike(O *);
void Act94_Hydra148_give_up(O *);
void HydraHeads_RaiseAllHeads(R *);
void SoundEvents_PlayAt(void *, int, void *);
void Act94_Hydra148_test_hit(O *);
void Act94_Hydra148_throw_target(O *);
void SetMoveGoal__8ActivityFRC4Vec4(O *, V4 *);
}
static inline f32 ht(Character *b) { return b->anim.skeleton->a[0x31]->offset_y * b->scale; }
static inline void set3(V4 *r, f32 x, f32 y, f32 z) { r->x = x; r->y = y; r->z = z; }
static inline u8 valid(O *o) {
    Character *g = o->target;
    if (g == 0) return 0;
    if (o->target_uid != g->uid) { o->target = 0; return 0; }
    return 1;
}
static inline int tick(O *o) {
    static f32 lo = 1.0f;
    static f32 hi = 1.5f;
    if (o->wait_time > lo) {
        if (Act94_Hydra148_is_target_in_reach(o) != 0) {
            o->step = 3;
            Act94_Hydra148_start_strike(o);
            return 1;
        }
        if (o->wait_time > hi) {
            Act94_Hydra148_give_up(o);
            return 1;
        }
    }
    return 0;
}
extern "C" void Act94_Hydra148_Update(O *o) {
    V4 p;
    f32 dd[4];
    V4 p2;
    f32 dd2[4];
    V4 *pd;
    if (valid(o)) {
        Character *a = o->base.owner;
        u8 ok = 0;
        f32 h;
        f32 s;
        T *t;
        s = 1.0f;
        h = a->anim.time;
        t = a->anim.skeleton->a[a->anim.clip_id];
        switch (o->step) {
        case 0:
            ok = 1;
            break;
        case 1:
            o->wait_time = o->wait_time + D_80360434[1];
            {
                static u8 en = 1;
                if (en) {
                    tick(o);
                }
            }
            ok = 1;
            break;
        case 8:
            ok = 0;
            break;
        case 9:
            {
                s8 i;
                Character *me;
                R *r;
                int j;
                a->health.attack_state = 0;
                i = o->head_index;
                {
                    Q *q;
                    R *rq = HydraHeads_Get();
                    q = rq->head_entity[i];
                    q->flags54.b2 = 1;
                    q->flags54.b3 = 1;
                    q->flags54.b4 = 0;
                    q->flags54.b5 = 0;
                }
                me = o->base.owner;
                r = HydraHeads_Get();
                for (j = 0; j < 7; j ++) {
                    if (r->attacker[j] == me) {
                        r->attacker[j] = 0;
                        break;
                    }
                }
                {
                    Character *m = o->base.owner;
                    u8 b = (u8)(m->char_type == CT_HYDRA_MOTHERHEAD || m->char_type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK);
                    if (b) {
                        HydraHeads_RaiseAllHeads(HydraHeads_Get());
                    }
                }
                o->step = 10;
            }
        case 10:
            s = 0.5f;
            o->v.z = D_803a8a1c.z - s * sda_m7e24;
            ok = 1;
            if (o->base.owner->anim.clip_id == 0xe6 && h > 1.5f) {
                o->base.flags.byte.hi.b2 = 1;
                o->base.flags.byte.hi.b1 = 1;
            }
            break;
        case 6:
            {
                f32 f = 0.05f * (f32)t->frames_to_impact;
                s = 1.5f / ((0.0166f + f) - h);
                if (h >= f) {
                    o->step = 7;
                    Act94_Hydra148_throw_target(o);
                }
                ok = 0;
                break;
            }
        case 7:
            ok = 0;
            break;
        case 2:
            {
                f32 f;
                o->reach = t->offset_z * a->scale;
                f = 0.05f * (f32)t->start_pain;
                if (h >= f) {
                    o->base.owner->health.attack_state = 3;
                    o->step = 3;
                    SoundEvents_PlayAt(D_803af484, 0x6f, &o->base.owner->pos.x);
                } else {
                    s = s / ((0.0166f + f) - h);
                }
                Act94_Hydra148_test_hit(o);
                ok = 1;
                o->v.z = o->reach + o->target->pos.z;
                break;
            }
        case 3:
            {
                static int n3 = 3; /* unused static: the DOL keeps its guarded init (stores 3, never read) */
                if (h > 0.05f * (f32)t->start_pain) {
                    o->base.owner->health.attack_state = 2;
                    o->step = 4;
                }
                Act94_Hydra148_test_hit(o);
                ok = 1;
                s = 3.0f;
                o->v.z = o->reach + o->target->pos.z;
                break;
            }
        case 4:
            Act94_Hydra148_test_hit(o);
            ok = 1;
            s = 3.0f;
            o->v.z = o->reach + o->target->pos.z;
            break;
        case 5:
            {
                static int n5 = 3;
                if (h > 0.05f * (f32)t->start_pain) {
                    o->base.owner->health.attack_state = 3;
                    o->step = 3;
                }
                Act94_Hydra148_test_hit(o);
                ok = 1;
                s = 3.0f;
                o->v.z = o->reach + o->target->pos.z;
                break;
            }
        }
        {
            s8 k = o->head_index;
            R *r = HydraHeads_Get();
            r->goal[k].x = o->v.x;
            r->goal[k].y = o->v.y;
            r->goal[k].z = o->v.z;
            r->goal[k].w = o->v.w;
            r->goal_radius[k] = 1.0f;
            r->goal_limit[k] = 1000.0f;
        }
        if (ok) {
            Character *b = o->base.owner;
            f32 dx;
            f32 dy;
            f32 dz;
            f32 dt;
            dz = o->v.z - b->pos.z;
            dx = o->v.x - b->pos.x;
            dy = 0.0f;
            if (dx * dx + dy * dy + dz * dz < 0.09f) {
                dx = 0.0f;
                dz = 0.0f;
            }
            dx *= s;
            dz *= s;
            dt = D_80360434[1];
            pd = (V4 *)dd;
            dy = ((16.5288f - ht(b)) - b->pos.y) / (10.0f * dt);
            set3(pd, dx * dt, dy * dt, dz * dt);
            set3(&p, b->pos.x + pd->x, b->pos.y + pd->y, b->pos.z + pd->z);
            SetMoveGoal__8ActivityFRC4Vec4(o, &p);
        } else {
            Character *b = o->base.owner;
            f32 dx = 0.0f;
            f32 dy = 3.0f * -b->pos.y;
            f32 dz = 0.0f;
            f32 dt;
            if (o->step == 6) {
                f32 x = b->pos.x, v;
                if (x < 35.1f) { v = 35.1f - x; v *= s; dx = v; }
                else if (x > 42.1f) { v = 42.1f - x; v *= s; dx = v; }
            }
            dt = D_80360434[1];
            pd = (V4 *)dd2;
            set3(pd, dx * dt, dy * dt, dz * dt);
            set3(&p2, b->pos.x + pd->x, b->pos.y + pd->y, b->pos.z + pd->z);
            SetMoveGoal__8ActivityFRC4Vec4(o, &p2);
        }
    }
}
