/* 80135100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SteeringHelper_move; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb4f8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef unsigned char u8;
typedef struct G { char p[0x24c]; Bits8 flags24c; } G;
typedef struct M { char p0[0xfc]; G *owner; } M;
typedef struct O {
    char p0[0x24]; Character *owner; M *manager; void *navigator; V4 goal_pos; V4 path_goal; Character *target; char p54[4]; u8 pathfind_forced; char p59[0x65 - 0x59];
    Bits8 flags65; Bits8 flags66; char p67[0x70 - 0x67]; float radius; float near_dist; int move_mode; float goal_dist_sq;
} O;
extern int sda_m7030;
extern "C" {
u8 SteeringHelper_attack_obstacle(O *);
void SteeringHelper_arrive(O *, Character *);
void TargetModule_request_no_target(void *);
void Path_MoveTo(void *, V4 *, Character *);
int Walk_FollowPathForSteering(float, void *, Character *, V4 *, bool, Character *, float, bool);
void stop_moving__14SteeringHelperFv(O *);
u8 SteeringHelper_walk_to_goal(O *, u8);
void SteeringHelper_move(O *o);
}

static inline void Goal(Character *e, V4 *p) {
    e->steer.x = p->x;
    e->steer.y = p->y;
    e->steer.z = p->z;
    e->steer.w = p->w;
    e->flags308.b2 = 1;
}
static inline u8 Dead(Character *e) {
    u8 b = 0;
    if (e->activity.data.flags.half.f2 || e->activity.data.flags.half.f1) b = 1;
    return b;
}
static inline u8 Act(Character *e) {
    u8 b = 0;
    if (e->flags235.b2 || e->flags235.b3) b = 1;
    return b;
}
static inline bool Is234(Character *t) { bool b = t->flags234.b0; return b; }
static inline bool HasT(Character *t) {
    bool b = 0;
    if (((void *)t->ladder) && !t->flags56c.b2) b = 1;
    return b;
}
static inline bool Cant(O *o) {
    bool r = 0;
    bool n = 0;
    bool h = Is234(o->target);
    if (h) {
        if (!HasT(o->target)) n = 1;
    }
    if (n && !o->target->flags5d1.b2) r = 1;
    return r;
}
static inline bool Can2(O *o, bool r, bool b7) {
    bool c;
    bool a;
    bool b5 = 0;
    if (r) {
        a = 1;
        c = 1;
        if (b7) {
            Character *t = o->target;
            bool b = 0;
            if (((void *)t->ladder) && !t->flags56c.b2) b = 1;
            if (!b) c = 0;
        }
        if (!c && !o->target->flags5d1.b2) a = 0;
        if (a) b5 = 1;
    }
    return b5;
}
static inline u8 Busy(O *o) {
    if (o->flags66.b3) return 1;
    return o->owner->path.has_goal;
}
static inline void Retarget(O *o) {
    V4 *p = &o->path_goal;
    Character *t;
    o->flags66.b3 = 0;
    o->flags66.b2 = 0;
    t = o->target;
    if (t && t->flags23a.b3) {
        o->flags66.b2 = 1;
        TargetModule_request_no_target(o->navigator);
    } else {
        if (t && t->flags234.b0) {
            if (!HasT(t) && !t->flags5d1.b2) {
                o->flags66.b3 = 1;
                return;
            }
        }
        if (t) Path_MoveTo(&o->owner->path, p, t);
    }
}
static inline void Cancel(struct Ring *r, int type) {
    int k;
    for (k = 0; k < 10; k++) {
        struct Slot *t = &r->slot[k];
        if (t->isfree == 0 && t->type == type) { t->isfree = 1; t->type = 1; t->flag = 0; r->live -= 1; break; }
    }
}
static inline struct Slot *Post(struct Ring *r, int type) {
    s8 i; s8 st; struct Slot *s;
    r->pending |= type;
    i = r->write; st = i;
    do {
        s = &r->slot[i];
        if (s->isfree != 0) {
            s->isfree = 0; s->flag = 0; s->listeners = 0; s->type = type;
            r->live += 1; r->write = i + 1; if (r->write == 10) r->write = 0;
            return s;
        }
        i += 1; if (i == 10) i = 0;
    } while (i != st);
    { const char *msg = "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n"; Debug_Printf(msg); Debug_FlushPrint_stub(); }
    return 0;
}
static inline struct Slot *Send(struct Ring *r, int type) {
    if (r->pending & type) Cancel(r, type);
    return Post(r, type);
}
static inline void Tell(O *o) {
    struct Slot *s = Send((struct Ring *)((char *)o->manager + 8), 0x200);
    *(u8 *)s = o->flags65.b1;
    s->flag = 1;
}
void SteeringHelper_move(O *o) {
    Character *e;
    Character *t;
    float d;
    bool r;
    bool b5;
    bool b7;
    o->owner->flags308.b4 = 0;
    e = o->owner;
    if (!Dead(e) && e->activity.data.id != 0x11) {
        if (e->flags235.b2) SteeringHelper_attack_obstacle(o);
        return;
    }
    t = o->target;
    if (!t) {
        o->flags65.b3 = 1;
        e = o->owner;
        if (e->activity.data.flags.half.f1 || e->activity.data.id == 0x33) {
            e->activity.data.flags.half.f1 = 1;
            e->activity.data.flags.half.f4 = 1;
            e->activity.data.flags.half.f11 = 1;
            SteeringHelper_arrive(o, 0);
            o->goal_dist_sq = 0.0f;
        } else {
            Goal(e, &e->pos);
        }
        return;
    }
    {
        float dx, dy, dz;
        dy = t->pos.y - e->pos.y;
        dz = t->pos.z - e->pos.z;
        dx = t->pos.x - e->pos.x;
        d = dx * dx + dy * dy + dz * dz;
    }
    if (o->flags65.b0) r = d > 4.0f;
    else r = d >= o->near_dist * o->near_dist;
    if (o->flags66.b3 && !r) o->flags66.b3 = 0;
    b7 = Cant(o);
    t = o->target;
    if (!Busy(o) || o->flags66.b3) {
        if (b7 || t->flags233.b1) r = 0;
        if ((o->pathfind_forced || o->flags66.b3) && r) {
            Retarget(o);
            o->pathfind_forced = 0;
        }
    }
    b5 = Can2(o, r, b7);
    {
        if (Walk_FollowPathForSteering(0.5f * o->radius, &sda_m7030, o->owner, &o->path_goal, o->move_mode == 1, o->target, 0.01f, b5 && !o->target->flags23a.b3) == 2) {
            if (o->target->flags23a.b3) o->flags66.b2 = 1;
            else if (b7) o->flags66.b3 = 1;
        }
    }
    if (Busy(o)) {
        o->flags65.b0 = 1;
    } else {
        e = o->owner;
        if (Act(e)) {
            if (!o->owner->flags235.b2 || !SteeringHelper_attack_obstacle(o)) {
                stop_moving__14SteeringHelperFv(o);
                if (d > 4.0f) Retarget(o);
                o->flags65.b0 = 1;
            }
        } else {
            o->flags65.b0 = o->pathfind_forced;
            if (o->flags66.b0) {
                o->flags65.b1 = 0;
                if (!o->pathfind_forced) {
                    Tell(o);
                    o->flags66.b0 = 0;
                }
            } else if (o->pathfind_forced) {
                Tell(o);
                o->flags66.b0 = 1;
            }
        }
    }
    if ((o->flags65.b0 | o->pathfind_forced) && !o->flags66.b0) {
        Tell(o);
        o->flags66.b0 = 1;
    }
    e = o->owner;
    if (!Dead(e) && e->state30c.b4) {
        if (e->activity.data.id == 0x11) Goal(e, &o->goal_pos);
    } else {
        float dx, dz;
        bool q;
        if (Busy(o)) {
            dx = e->pos.x - o->path_goal.x;
            dz = e->pos.z - o->path_goal.z;
        } else {
            dx = e->pos.x - o->goal_pos.x;
            dz = e->pos.z - o->goal_pos.z;
        }
        q = 0;
        o->goal_dist_sq = dx * dx + dz * dz;
        o->flags65.b3 = o->goal_dist_sq <= o->radius * o->radius;
        if (o->flags65.b3 && o->manager->owner->flags24c.b2) {
            q = 1;
        } else if (!Busy(o) && (o->manager->owner->flags24c.b2 || o->owner->state30c.b7)) {
            q = !SteeringHelper_walk_to_goal(o, o->flags65.b3);
        } else {
            e = o->owner;
            if (e->state30c.b4 && !Busy(o)) {
                Goal(e, &o->goal_pos);
            }
        }
        if (q) {
            o->flags66.b1 = 1;
            SteeringHelper_arrive(o, o->target);
        }
    }
}
