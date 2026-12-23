/* ring_post_state_gate @ 801e1840  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
#include "match/B/ringm.h"
/* combat module of 801e3e8c (manager, leader, target); the leader's Health.x10 is a squared distance (ai_character.h) */
extern char D_80302AC0[];
typedef struct Mgr { u8 x0[8]; struct Ring ring; } Mgr;
typedef struct Module {
    u8 x0[0x28];
    Mgr *manager;
    AIChar *leader;
    u8 x30[0x3c - 0x30];
    AIChar *target;
    u8 x40[0xc0 - 0x40];
    u32 pickup;
    u8 xc4[0xdc - 0xc4];
    s8 xdc;
    u8 xdd;
    AIBits xde;
} Module;
void fn_801e2fa8(Mgr *, s32, s32);
s32 fn_801e1840(Module *m) {
    Mgr *manager; struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
    AIChar *target = m->target;
    AIChar *leader;
    f32 dist2;
    if (target == 0) return 0;
    if (m->xdc == 0) return 0;
    if (m->pickup != 0) return 1;
    if (m->pickup == 0 && !m->xde.b1) return 0;
    if (target->activity.id == 0x3E) return 1;
    leader = m->leader;
    dist2 = leader->health.dist2;
    if (dist2 > 9.0f && leader->x356[0x445 - 0x356] != 1) return 1;
    if (dist2 > 16.0f) return 1;
    if (!m->xde.b0) {
        fn_801e2fa8(m->manager, 8, 1);
        m->xde.b0 = 1;
        manager = m->manager;
        r_ = &manager->ring;
        RING_POST_R(0x4000, &D_80302AC0[0x1a2], s)    /* "+++...Failed to find a message??????" */
        *(AIChar **)s = m->target;
        s->sender = 1;
        s->flag = 1;
    }
    return 0;
}
