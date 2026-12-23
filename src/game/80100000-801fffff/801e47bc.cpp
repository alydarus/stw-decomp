/* 801e47bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e47bc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MsgSlot, activity and Health fields follow w6_types.h. 801e4590 sets the
   initial count at +0x50, 801e4a54 compares +0x44 with the clock and resets the
   count to four. 801e3868 sets the flags at 803cc540 + 0x3c. The diagnostic at
   80302e32 is 93 bytes with terminator. Original full-ring path: allocMsg returns
   null after 8007bb7c. GC 801e49e4 clears r6, then 801e49f0, 801e4a00 and 801e4a08 store through it. */
//CPP
#include "match/ctx.h"

/* Does nothing unless the brain's actor is busy, D_803cc540 has its top flag set and the target's flag is clear. Then:
   with the player under three quarters of full health and remaining at 0, half of the time fn_8001f7ec is called for him;
   otherwise fn_8001f5ec is called with the target and the brain gets message 0x800 with sender 0x13. */
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Msg { int sender; u8 arg; char p5[3]; u8 isFree; u8 flag; int type; int listeners; };
struct MsgQueue { Msg slot[10]; u32 pending; int wanted; char pd0[0xd5 - 0xd0]; s8 live; s8 write; };
struct Actor2 { char p0[0x24c]; Flags activity; };
struct Brain { char p0[8]; MsgQueue q; char pe0[0xfc - 0xe0]; Actor2 *owner; };
struct Stats { char p0[0x52]; s16 full; };
struct Vitals { Stats *stats; char p4[6]; s16 hp; int maxHp() const { return stats->full; } };
struct Player { char p0[0x24c]; char activity[0x310 - 0x24c]; Vitals v; };
struct Other { char p0[0x234]; Flags flags234; };
struct T {
    char p0[0x28];
    Brain *manager;
    Player *player;
    char p30[0xc];
    Other *target;
    char p40[4];
    f32 lastActionTime;
    char p48[7];
    Flags flags;
    u8 remaining;
};
struct Settings { char p0[0x3c]; Flags flags; };
extern "C" {
extern Settings D_803cc540;
extern f32 D_80360434[3];
extern char D_80448bc0[];
struct Text { char formats[0x172]; char diagnostic[93]; };
extern Text D_80302cc0;   /* this unit's string table; the message text is at +0x172 */
extern int sda_m6630;
f32 fn_80206100(int *);
void fn_8001f7ec(void *);
void fn_8001f5ec(void *, Other *);
void fn_802556a0(void *, int);
void fn_8007bad8(const char *, ...);
void fn_8007bb7c(void);
}
static inline void freeMsg(MsgQueue *q, int type) {
    for (int i = 0; i < 10; i++) {
        Msg *m = &q->slot[i];
        if (!m->isFree && m->type == type) {
            m->isFree = 1;
            m->type = 1;
            m->flag = 0;
            q->live--;
            break;
        }
    }
}
static inline Msg *allocMsg(MsgQueue *q, int type) {
    s8 i = q->write;
    s8 start = i;
    do {
        Msg *m = &q->slot[i];
        if (m->isFree) {
            m->isFree = 0;
            m->flag = 0;
            m->listeners = 0;
            m->type = type;
            q->live++;
            q->write = i + 1;
            if (q->write == 10) q->write = 0;
            return m;
        }
        i++;
        if (i == 10) i = 0;
    } while (i != start);
    fn_8007bad8(D_80302cc0.diagnostic);
    fn_8007bb7c();
    return 0;
}
static inline Msg *postMsg(Brain *b, int type) {
    MsgQueue *q = &b->q;
    if (b->q.pending & type) freeMsg(q, type);
    q->pending |= type;
    return allocMsg(q, type);
}
static inline u8 busy(Actor2 *a) {
    u8 r = 1;
    if (!a->activity.b2) {
        if (!a->activity.b1) r = 0;
    }
    return r;
}
extern "C" void fn_801e47bc(T *t) {
    if (!busy(t->manager->owner)) return;
    if (!D_803cc540.flags.b0) return;
    if (t->target->flags234.b0) return;
    if (!t->remaining && fn_80206100(&sda_m6630) < 0.5f && t->player->v.hp < 0.75f * t->player->v.maxHp()) {
        t->lastActionTime = D_80360434[0];
        fn_8001f7ec(t->player->activity);
        fn_802556a0(D_80448bc0, 1);
    } else {
        t->lastActionTime = D_80360434[0];
        fn_8001f5ec(t->player->activity, t->target);
        Msg *m = postMsg(t->manager, 0x800);
        m->sender = 0x13;
        m->arg = 0;
        m->flag = 1;
        fn_802556a0(D_80448bc0, 1);
        if (t->remaining) t->remaining--;
    }
    t->flags.b0 = 0;
    t->flags.b1 = 0;
}
