/* 801e47bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e47bc */
//CPP
#include "match/ctx.h"

/* Does nothing unless the brain's actor is busy, D_803cc540 has its top flag set and the target's flag is clear. Then:
   with the player under three quarters of full health and x50 at 0, half of the time fn_8001f7ec is called for him;
   otherwise fn_8001f5ec is called with the target and the brain gets message 0x800 with argument 0x13. */
#include "match/ctx.h"
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Msg { int arg; u8 x4; char p5[3]; u8 isFree; u8 flag; int type; int listeners; };
struct MsgQueue { Msg slot[10]; u32 pending; int wanted; char pd0[0xd5 - 0xd0]; s8 live; s8 write; };
struct Actor2 { char p0[0x24c]; Flags x24c; };
struct Brain { char p0[8]; MsgQueue q; char pe0[0xfc - 0xe0]; Actor2 *xfc; };
struct Stats { char p0[0x52]; s16 full; };
struct Vitals { Stats *x0; char p4[6]; s16 hp; int maxHp() const { return x0->full; } };
struct Player { char p0[0x24c]; char x24c[0x310 - 0x24c]; Vitals v; };
struct Other { char p0[0x234]; Flags x234; };
struct T { char p0[0x28]; Brain *x28; Player *x2c; char p30[0xc]; Other *x3c; char p40[4]; f32 x44; char p48[7]; Flags x4f; u8 x50; };
struct Settings { char p0[0x3c]; Flags x3c; };
extern "C" {
extern Settings D_803cc540;
extern f32 D_80360434[3];
extern char D_80448bc0[];
extern char D_80302cc0[];   /* this unit's string table; the message text is at +0x172 */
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
    fn_8007bad8(D_80302cc0 + 0x172);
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
    if (!a->x24c.b2) {
        if (!a->x24c.b1) r = 0;
    }
    return r;
}
extern "C" void fn_801e47bc(T *t) {
    if (!busy(t->x28->xfc)) return;
    if (!D_803cc540.x3c.b0) return;
    if (t->x3c->x234.b0) return;
    if (!t->x50 && fn_80206100(&sda_m6630) < 0.5f && t->x2c->v.hp < 0.75f * t->x2c->v.maxHp()) {
        t->x44 = D_80360434[0];
        fn_8001f7ec(t->x2c->x24c);
        fn_802556a0(D_80448bc0, 1);
    } else {
        t->x44 = D_80360434[0];
        fn_8001f5ec(t->x2c->x24c, t->x3c);
        Msg *m = postMsg(t->x28, 0x800);
        m->arg = 0x13;
        m->x4 = 0;
        m->flag = 1;
        fn_802556a0(D_80448bc0, 1);
        if (t->x50) t->x50--;
    }
    t->x4f.b0 = 0;
    t->x4f.b1 = 0;
}

