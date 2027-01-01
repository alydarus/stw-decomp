/* 80135100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SteeringHelper_move; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* The steering of an AI fighter for one frame: straight to goal_pos, or along a path to his target when something is in the way. The members are
 * described in match/steering_helper.h. flags65: b0 a path is wanted, b3 the goal is reached; flags66: b0 MSG_PATH has been sent, b2 the target
 * is one that nobody can hurt (flags23a.b3, 80048be4), b3 it is in the air and he waits for it. */
#include "match/ctx.h"
#include "match/message_types.h"
#include "include/activity_ids.h"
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
typedef struct Body { char p[0x24c]; Bits8 flags24c; } Body;         /* the character, for the flags of its activity */
typedef struct Manager { char p0[0xfc]; Body *owner; } Manager;
typedef struct SteeringHelper {
    char p0[0x24]; Character *owner; Manager *manager; void *navigator; V4 goal_pos; V4 path_goal; Character *target; char p54[4]; u8 pathfind_forced; char p59[0x65 - 0x59];
    Bits8 flags65; Bits8 flags66; char p67[0x70 - 0x67]; float radius; float near_dist; int move_mode; float goal_dist_sq;
} SteeringHelper;
extern int sda_m7030;
extern "C" {
u8 SteeringHelper_attack_obstacle(SteeringHelper *);
void SteeringHelper_arrive(SteeringHelper *, Character *);
void TargetModule_request_no_target(void *);
void Path_MoveTo(void *, V4 *, Character *);
int Walk_FollowPathForSteering(float, void *, Character *, V4 *, bool, Character *, float, bool);
void stop_moving__14SteeringHelperFv(SteeringHelper *);
u8 SteeringHelper_walk_to_goal(SteeringHelper *, u8);
void SteeringHelper_move(SteeringHelper *o);
}

static inline void WalkStraightTo(Character *e, V4 *p) {
    e->steer.x = p->x;
    e->steer.y = p->y;
    e->steer.z = p->z;
    e->steer.w = p->w;
    e->flags308.b2 = 1;
}
/* his activity lets another one start */
static inline u8 IsFree(Character *e) {
    u8 b = 0;
    if (e->activity.data.flags.half.f2 || e->activity.data.flags.half.f1) b = 1;
    return b;
}
/* b2: against a wall (80042f34) */
static inline u8 IsAgainstWall(Character *e) {
    u8 b = 0;
    if (e->flags235.b2 || e->flags235.b3) b = 1;
    return b;
}
static inline bool IsAirborne(Character *t) { bool b = t->flags234.b0; return b; }
static inline bool IsOnLadder(Character *t) {
    bool b = 0;
    if (((void *)t->ladder) && !t->flags56c.b2) b = 1;
    return b;
}
/* the target is in the air and not on a ladder; flags5d1.b2: a ballista carries it (800a7fa4) */
static inline bool TargetIsOutOfReach(SteeringHelper *steering) {
    bool r = 0;
    bool n = 0;
    bool h = IsAirborne(steering->target);
    if (h) {
        if (!IsOnLadder(steering->target)) n = 1;
    }
    if (n && !steering->target->flags5d1.b2) r = 1;
    return r;
}
static inline bool MayTakePath(SteeringHelper *steering, bool far_away, bool out_of_reach) {
    bool on_ladder;
    bool reachable;
    bool may = 0;
    if (far_away) {
        reachable = 1;
        on_ladder = 1;
        if (out_of_reach) {
            Character *t = steering->target;
            bool b = 0;
            if (((void *)t->ladder) && !t->flags56c.b2) b = 1;
            if (!b) on_ladder = 0;
        }
        if (!on_ladder && !steering->target->flags5d1.b2) reachable = 0;
        if (reachable) may = 1;
    }
    return may;
}
static inline u8 IsOnPath(SteeringHelper *steering) {
    if (steering->flags66.b3) return 1;
    return steering->owner->path.has_goal;
}
/* look for a path to the target */
static inline void TakePath(SteeringHelper *steering) {
    V4 *p = &steering->path_goal;
    Character *t;
    steering->flags66.b3 = 0;
    steering->flags66.b2 = 0;
    t = steering->target;
    if (t && t->flags23a.b3) {
        steering->flags66.b2 = 1;
        TargetModule_request_no_target(steering->navigator);
    } else {
        if (t && t->flags234.b0) {
            if (!IsOnLadder(t) && !t->flags5d1.b2) {
                steering->flags66.b3 = 1;
                return;
            }
        }
        if (t) Path_MoveTo(&steering->owner->path, p, t);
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
static inline void SendPathMessage(SteeringHelper *steering) {
    struct Slot *s = Send((struct Ring *)((char *)steering->manager + 8), MSG_PATH);
    *(u8 *)s = steering->flags65.b1;
    s->flag = 1;
}
void SteeringHelper_move(SteeringHelper *steering) {
    Character *self;
    Character *target;
    float dist_sq;
    bool far_away;
    bool may_take_path;
    bool out_of_reach;

    /* while his activity runs he does not steer; against a wall he strikes at what is in his way */
    steering->owner->flags308.b4 = 0;
    self = steering->owner;
    if (!IsFree(self) && self->activity.data.id != 0x11 /* one of the walks to a point */) {
        if (self->flags235.b2) SteeringHelper_attack_obstacle(steering);
        return;
    }

    /* nobody to go to: stand */
    target = steering->target;
    if (!target) {
        steering->flags65.b3 = 1;
        self = steering->owner;
        if (self->activity.data.flags.half.f1 || self->activity.data.id == ACTIVITY_RUN_TO_ATTACK) {
            self->activity.data.flags.half.f1 = 1;
            self->activity.data.flags.half.f4 = 1;
            self->activity.data.flags.half.f11 = 1;
            SteeringHelper_arrive(steering, 0);
            steering->goal_dist_sq = 0.0f;
        } else {
            WalkStraightTo(self, &self->pos);
        }
        return;
    }
    {
        float dx, dy, dz;
        dy = target->pos.y - self->pos.y;
        dz = target->pos.z - self->pos.z;
        dx = target->pos.x - self->pos.x;
        dist_sq = dx * dx + dy * dy + dz * dz;
    }

    /* a new path is taken only while he is not on one and the target can be reached */
    if (steering->flags65.b0) far_away = dist_sq > 4.0f;
    else far_away = dist_sq >= steering->near_dist * steering->near_dist;
    if (steering->flags66.b3 && !far_away) steering->flags66.b3 = 0;
    out_of_reach = TargetIsOutOfReach(steering);
    target = steering->target;
    if (!IsOnPath(steering) || steering->flags66.b3) {
        if (out_of_reach || target->flags233.b1) far_away = 0;
        if ((steering->pathfind_forced || steering->flags66.b3) && far_away) {
            TakePath(steering);
            steering->pathfind_forced = 0;
        }
    }
    may_take_path = MayTakePath(steering, far_away, out_of_reach);
    {
        if (Walk_FollowPathForSteering(0.5f * steering->radius, &sda_m7030, steering->owner, &steering->path_goal, steering->move_mode == 1, steering->target, 0.01f, may_take_path && !steering->target->flags23a.b3) == 2) {
            if (steering->target->flags23a.b3) steering->flags66.b2 = 1;
            else if (out_of_reach) steering->flags66.b3 = 1;
        }
    }

    /* does he need a path? The other modules are told when that changes */
    if (IsOnPath(steering)) {
        steering->flags65.b0 = 1;
    } else {
        self = steering->owner;
        if (IsAgainstWall(self)) {
            if (!steering->owner->flags235.b2 || !SteeringHelper_attack_obstacle(steering)) {
                stop_moving__14SteeringHelperFv(steering);
                if (dist_sq > 4.0f) TakePath(steering);
                steering->flags65.b0 = 1;
            }
        } else {
            steering->flags65.b0 = steering->pathfind_forced;
            if (steering->flags66.b0) {
                steering->flags65.b1 = 0;
                if (!steering->pathfind_forced) {
                    SendPathMessage(steering);
                    steering->flags66.b0 = 0;
                }
            } else if (steering->pathfind_forced) {
                SendPathMessage(steering);
                steering->flags66.b0 = 1;
            }
        }
    }
    if ((steering->flags65.b0 | steering->pathfind_forced) && !steering->flags66.b0) {
        SendPathMessage(steering);
        steering->flags66.b0 = 1;
    }

    /* walk: b4 he moves already, so only the goal is renewed */
    self = steering->owner;
    if (!IsFree(self) && self->state30c.b4) {
        if (self->activity.data.id == 0x11) WalkStraightTo(self, &steering->goal_pos);
    } else {
        float dx, dz;
        bool stops;
        if (IsOnPath(steering)) {
            dx = self->pos.x - steering->path_goal.x;
            dz = self->pos.z - steering->path_goal.z;
        } else {
            dx = self->pos.x - steering->goal_pos.x;
            dz = self->pos.z - steering->goal_pos.z;
        }
        stops = 0;
        steering->goal_dist_sq = dx * dx + dz * dz;
        steering->flags65.b3 = steering->goal_dist_sq <= steering->radius * steering->radius;
        if (steering->flags65.b3 && steering->manager->owner->flags24c.b2) {
            stops = 1;
        } else if (!IsOnPath(steering) && (steering->manager->owner->flags24c.b2 || steering->owner->state30c.b7)) {
            stops = !SteeringHelper_walk_to_goal(steering, steering->flags65.b3);
        } else {
            self = steering->owner;
            if (self->state30c.b4 && !IsOnPath(steering)) {
                WalkStraightTo(self, &steering->goal_pos);
            }
        }
        if (stops) {
            steering->flags66.b1 = 1;
            SteeringHelper_arrive(steering, steering->target);
        }
    }
}
