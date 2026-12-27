/* 8013ce10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GoalTacticalModule_act; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"


#include "match/B/ringm.h"
#include "include/shared/character.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb6c8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
#define MSG "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n"
struct Body { char p[0xfc]; struct Character *owner; char p100[0x118 - 0x100]; float frame_time; };
struct Place { char p0[0x54]; float target_pos_x, target_pos_y, target_pos_z; };
extern "C" u8 Path_Update(void *, V4 *, float);
struct Mover {
    u8 Stopped() const { if (b10) return 1; return owner->path.has_goal; }
    u8 Near(V4 *p, float r) const { if (b10) return 0; return Path_Update(&owner->path, p, r); }
    char p0[0x24]; Character *owner; char p28[4]; void *navigator; char p30[0x50 - 0x30]; Character *target; char p54[0x65 - 0x54]; u8 r65 : 6; u8 b02 : 1; u8 r65b : 1; u8 r66 : 2; u8 b20 : 1; u8 b10 : 1; u8 r66b : 4; char p67; float step_length; char p6c[4]; float radius; float near_dist; };
struct Order { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V4 *get(); };
struct GoalTacticalModule {
    virtual void s0(); virtual void s1(); virtual u8 ready(); virtual void *pick(); virtual u8 alive();
    char p4[0x28 - 4]; Body *manager; Character *host; Place *navigator; Mover *steering; char p38[4]; Character *target; char p40[0x74 - 0x40]; float move_timer; char p78[4];
    u8 r7c : 2; u8 b20 : 1; u8 r7cb : 5; char p7d[0x8c - 0x7d]; float delay; float max_delay; u8 r94 : 7; u8 b01 : 1; char p95[3];
    V4 goal_pos; int state; float timer; Order *goal; float roll_timer; float goal_radius; char pbc[2]; u8 c80 : 1; u8 c40 : 1;
    void Update();
};
extern "C" {
void TacticalModule_probe_path(GoalTacticalModule *);
void GoalTacticalModule_set_state(GoalTacticalModule *, int);
void AssassinTacticalModule_act(GoalTacticalModule *);
void AssassinTacticalModule_dodge(GoalTacticalModule *, int, int);
void SteeringHelper_set_goals(Mover *, float *, float *, int);
double atan2(double, double);
void AssassinTacticalModule_roll_around_any_side(GoalTacticalModule *, int, float);
float Rng_float(void *);
void GoalTacticalModule_walk_to_goal(GoalTacticalModule *);
void Path_MoveTo(void *, V4 *, void *);
void TargetModule_request_no_target(void *);
u8 Path_Update(void *, V4 *, float);
}
typedef struct { int a, b; } RandomState;
extern RandomState sda_m6630;
static inline int RoundToInt(float q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline float WrapAngle(float v, float p) { return v - p * (float)RoundToInt(v / p); }
static inline u8 IsBusy(Body *p) {
    u8 r = 1;
    if (!p->owner->activity.data.flags.half.f2) { if (!p->owner->activity.data.flags.half.f1) r = 0; }
    return r;
}
#define RING_POSTL(MGR, TYPE, MSG, SLOT, L) \
    if ((*(u32 *)((MGR) + 0xD0)) & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##L; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); Debug_FlushPrint_stub(); (SLOT) = NULL; \
    done_##L:
#define POST(C, TYPE, L) \
    r_ = (struct Ring *)((C) + 8); \
    RING_POSTL((C), TYPE, MSG, s, L)
static inline void SetGoal(Mover *x, V4 *p) {
    x->b10 = 0;
    x->b20 = 0;
    {
        Character *g = x->target;
        if (g && g->flags23a.b3) {
            x->b20 = 1;
            TargetModule_request_no_target(x->navigator);
        } else {
            if (g && g->flags234.b0) {
                u8 h = 0;
                if (((void *)g->ladder) && !g->flags56c.b2) h = 1;
                if (!h && !g->flags5d1.b2) {
                    x->b10 = 1;
                    return;
                }
            }
            if (g) Path_MoveTo(&x->owner->path, p, (x->target));
        }
    }
}
/* one step of a soldier that follows an order: picks, walks, turns and reports through the message ring */
extern "C" void GoalTacticalModule_act(GoalTacticalModule *o) {
    char *c;
    if (o->target == 0) return;
    TacticalModule_probe_path(o);
    if (o->state >= 5 && o->goal && !o->alive()) {
        o->goal = 0;
        GoalTacticalModule_set_state(o, 0);
        o->timer = 0.5f;
    }
    switch (o->state) {
    case 0:
        c = (char *)o->manager;
        { struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
        POST(c, 0x100000, s1)
        *(int *)&s->arg = 0;
        s->sender = 3;
        s->flag = 1;
        }
        o->steering->near_dist = *(float *)((int *)o->steering->owner->health.stats);
        GoalTacticalModule_set_state(o, 1);
    case 1:
        AssassinTacticalModule_act(o);
        break;
    case 2:
        if (IsBusy(o->manager)) {
            if (o->host->health.dist_sq < 36.0f) AssassinTacticalModule_dodge(o, 3, o->b01);
            GoalTacticalModule_set_state(o, 1);
        }
        break;
    case 3:
        if (IsBusy(o->manager)) {
            Character *a = o->host;
            if (a->health.dist_sq <= 16.0f) {
                float d = WrapAngle((float)atan2(a->pos.x - o->navigator->target_pos_x, a->pos.z - o->navigator->target_pos_z) - o->target->yaw, 6.2831855f);
                if (d < 0.0f) AssassinTacticalModule_roll_around_any_side(o, 0, 3.1415927f + d);
                else AssassinTacticalModule_roll_around_any_side(o, 1, 3.1415927f - d);
                o->roll_timer = 1.5f;
                o->delay = o->max_delay * Rng_float(&sda_m6630);
                GoalTacticalModule_set_state(o, 4);
            } else {
                SteeringHelper_set_goals(o->steering, &o->navigator->target_pos_x, &o->navigator->target_pos_x, 0);
                o->steering->radius = 0.75f * o->goal_radius;
                o->steering->step_length = 2.0f;
                o->move_timer = 0.0f;
                o->b20 = 1;
            }
        }
        break;
    case 4:
        c = (char *)o->manager;
        if (IsBusy(o->manager)) {
            { struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
            r_ = (struct Ring *)(c + 8);
            RING_POSTL(((char *)r_ - 8), 0x40000, MSG, s, s2)
            *(u8 *)s = 0;
            *(u8 *)&s->sender = 1;
            s->flag = 1;
            }
            o->timer = 0.0f;
            GoalTacticalModule_set_state(o, 1);
        }
        break;
    case 6:
        o->steering->near_dist = 2.0f;
        c = (char *)o->manager;
        { struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
        POST(c, 0x100000, s3)
        *(int *)&s->arg = 1;
        s->sender = 3;
        s->flag = 1;
        }
        GoalTacticalModule_set_state(o, 7);
    case 7: {
        if (!o->c80) {
            o->goal_pos = *o->goal->get();
            SetGoal(o->steering, &o->goal_pos);
            o->c80 = 1;
            o->c40 = 0;
        }
        if (o->steering->Stopped()) {
            if (o->steering->Near(&o->goal_pos, 0.1f)) GoalTacticalModule_set_state(o, 5);
            else if (!o->steering->b10) o->steering->b02 = 1;
        } else {
            o->goal_pos = *o->goal->get();
            GoalTacticalModule_set_state(o, 5);
        }
        break;
    }
    case 5:
        if (o->goal) GoalTacticalModule_walk_to_goal(o);
        else GoalTacticalModule_set_state(o, 0);
        break;
    case 9:
        c = (char *)o->manager;
        { struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
        POST(c, 0x100000, s4)
        *(int *)&s->arg = 0;
        s->sender = 1;
        s->flag = 1;
        }
        o->timer = 1.0f;
        GoalTacticalModule_set_state(o, 8);
    case 8:
        if (o->timer > 0.0f) {
            o->timer = o->timer - o->manager->frame_time;
            if (o->timer < 0.0f) {
                o->timer = 0.0f;
                GoalTacticalModule_set_state(o, 6);
            }
        }
        if (o->target->state30c.b0) {
            o->timer = 0.0f;
            GoalTacticalModule_set_state(o, 6);
        }
        if (o->goal) GoalTacticalModule_walk_to_goal(o);
        else GoalTacticalModule_set_state(o, 0);
        break;
    }
}
