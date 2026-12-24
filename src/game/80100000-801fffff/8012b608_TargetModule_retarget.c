/* 8012b608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_retarget; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Q { char p0[0x3c]; Bits8 order_flags; char p3d[0x98 - 0x3d]; int wantedId; u8 wanted_check_count; u8 wanted_force; } Q;
typedef struct Crowd { char p0[0xc]; unsigned short count; char pe[0x18 - 0xe]; struct Crowd *target_crowd; } Crowd;
typedef struct SteeringHelper { char p0[0x24]; Character *owner; char p28[4]; Q *navigator; char p30[0x10]; char path_goal[0x10]; Character *target; char p54[0x11]; Bits8 flags65; Bits8 flags66; } SteeringHelper;
typedef struct T {
    char p0[0x24]; Character *owner; CombatManager *manager; void *target; char p30[0x80 - 0x30]; Character *named_target; char p84[0xa0 - 0x84]; Crowd *target_crowd; unsigned int mode; unsigned int saved_mode;
    char pac[0xbc - 0xac]; float interest_timer;
} T;
extern void TargetModule_reconsider_target(T *, int);
extern void TargetModule_reconsider_target_in_crowd(T *, int);
extern void Path_MoveTo(void *, void *, void *);

static inline void pick(T *t) {
    if (t->owner->crowd) t->target_crowd = t->owner->crowd->target_crowd;
    if (t->target_crowd && t->target_crowd->count == 0) t->target_crowd = 0;
    TargetModule_reconsider_target_in_crowd(t, 1);
}
static inline u8 busy(Character *p) {
    u8 k = 0;
    if (p->ladder && !p->flags56c.b2) k = 1;
    return k;
}

static inline u8 on(SteeringHelper *r) {
    if (r->flags66.b3) return 1;
    return r->owner->path.has_goal;
}

static inline void g(SteeringHelper *r) {
    {
        char *a;
        Character *p;
        r->flags65.b0 = 1;
        r->flags65.b1 = 1;
        if (on(r)) return;
        {
            r->flags66.b3 = 0;
            a = r->path_goal;
            r->flags66.b2 = 0;
            p = r->target;
            if (p && p->flags23a.b3) {
                Q *q;
                r->flags66.b2 = 1;
                q = r->navigator;
                q->wantedId = 0;
                q->order_flags.b4 = 1;
                q->wanted_check_count = 1;
                q->wanted_force = 0;
            } else if (p && p->flags234.b0 && !busy(p) && !p->flags5d1.b2) {
                r->flags66.b3 = 1;
            } else if (p) {
                Path_MoveTo(&r->owner->path, a, (r->target));
            }
        }
    }

}

void TargetModule_retarget(T *t) {
    void *old;
    t->mode = t->saved_mode;
    old = t->target;
    t->interest_timer = 0.0f;
    switch (t->mode) {
    case 2:
        if (t->named_target->health.hp > 0x32) TargetModule_reconsider_target(t, 1);
        break;
    case 1:
    case 6:
        TargetModule_reconsider_target(t, 1);
        break;
    case 4:
        pick(t);
        break;
    case 5:
        pick(t);
        break;
    case 0:
    case 3:
    case 7:
        break;
    }
    if (t->target == old) g(t->manager->steering);
}
