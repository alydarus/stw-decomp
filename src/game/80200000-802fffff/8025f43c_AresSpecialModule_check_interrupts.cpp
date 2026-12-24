/* 8025f43c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_check_interrupts */
//CPP
#include "match/ctx.h"

/* Per-frame check of a boss: draws its marker, reads the queued messages, starts the "weak" state 6 or the "blocked" state 7,
   tells its brain (message 0x100000) when the target is within 8 units, and reports 1 when the boss has no target or the world
   flag is set.
   When the 10-slot message queue is full the original writes the message through a null pointer: li r6,0 at 8025f7ec, then
   stw r3,0(r6) at 8025f7f8. Kept as it is. */
#include "match/ctx.h"
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Msg { int arg; int sender; u8 isFree; u8 flag; int type; int listeners; };
struct MsgQueue { Msg slot[10]; u32 pending; int wanted; char pd0[0xd5 - 0xd0]; s8 live; s8 write; };
struct Actor2 { char p0[0x24c]; Flags activity_flags; };
struct Brain { char p0[8]; MsgQueue q; char pe0[0xfc - 0xe0]; Actor2 *xfc; };
struct Anim { char p0[0x18]; s16 x18; s16 x1a; };
struct Stats { char p0[0x5c]; s8 x5c; char p5d[4]; s8 x61; };
struct Vitals {   /* at +0x310 of a unit */
    Stats *x0; char p4[6]; s16 xa; char pc[4]; f32 x10; char p14[0x30 - 0x14]; s8 x30; s8 x31; s8 x32;
    const Stats &stats() const { return *x0; }
    u8 beaten() const { return x32 > stats().x61; }
};
struct Unit {
    char p0[0xc0]; Anim *xc0;
    char pc4[0x310 - 0xc4]; Vitals v;
};
struct Target { char p0[0x30c]; Flags state30c; char p30d[3]; Vitals health; };
struct Boss {
    char p0[0x28]; Brain *x28; Unit *x2c; char *x30; char p34[4]; s16 x38; char p3a[2]; Target *x3c; char p40[4];
    f32 x44; char p48[8]; int x50; char p54[4]; int x58; char p5c[4]; int x60; char p64[0x7c - 0x64]; Flags x7c; char p7d[3];
    int x80;
};
struct World { char p0[0x3c]; Flags x3c; };
extern "C" {
extern f32 D_80360434[];
extern char D_8035b330[];
extern World D_803cc540;
int Debug_Printf(const char *, ...);
void fn_8007bb7c(void);
void EntityManager_give_pickups_near(void *, Unit *, char *, int, int, f32);
void AresSpecialModule_read_notes(Boss *);
void PowerState_set_rage(Anim *, int);
void Tactics_PostNote40000(void *, int, int);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030cb48 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *earlierText = "%s_m%d";   /* 0x8030ccba, used by a function before this one in the file */
static inline int lastState(const Boss *s) { return s->x58; }
static inline void goState(Boss *s, int n) {
    s->x60 = lastState(s);
    s->x58 = n;
}
static inline void setState(Boss *s, int n) {
    s->x60 = lastState(s);
    Tactics_PostNote40000(&s->x3c->health, 0, 1);
    s->x58 = n;
}
static inline s8 poll(MsgQueue *q, u32 types) {
    q->wanted = types;
    if (q->pending & types) return q->live;
    return 0;
}
static inline u8 weak(Boss *s) {
    Unit *p = s->x2c;
    u8 ok = p->v.beaten();
    if (!ok) {
        if (p->v.x30 >= p->v.stats().x5c || p->v.x31 >= p->v.stats().x61) ok = 1;
        else ok = 0;
    }
    if (!ok) ok = s->x50 - 600 > p->v.xa;
    if (ok) ok = p->v.x10 < 16.0f;
    return ok;
}
static inline u8 busy(Actor2 *a) {
    u8 r = 1;
    if (!a->activity_flags.b2) {
        if (!a->activity_flags.b1) r = 0;
    }
    return r;
}
static inline u8 guarded(Boss *s) {
    u8 b = 0;
    if (s->x3c->state30c.b2 && busy(s->x28->xfc)) b = 1;
    return b;
}
static inline u8 blocked(Boss *s) {
    u8 r = 0;
    if (guarded(s) && s->x2c->v.x10 < 16.0f) r = 1;
    return r;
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
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
static inline Msg *postMsg(Brain *b, int type) {
    MsgQueue *q = &b->q;
    if (b->q.pending & type) freeMsg(q, type);
    q->pending |= type;
    return allocMsg(q, type);
}
static inline void release(Boss *s) {
    if (s->x80 != 0) {
        Msg *m = postMsg(s->x28, 0x100000);
        m->arg = 0;
        m->sender = 1;
        m->flag = 1;
        s->x80 = 0;
    }
}

extern "C" int AresSpecialModule_check_interrupts(Boss *s) {
    EntityManager_give_pickups_near(D_8035b330, s->x2c, s->x30 + 0x54, 0x22, 0x22, 10.0f);
    if (poll(&s->x28->q, 0x10000e)) AresSpecialModule_read_notes(s);
    Anim *a = s->x2c->xc0;
    if (a && a->x1a < a->x18) PowerState_set_rage(a, a->x18);
    if (s->x3c == 0) {
        s->x38 = 0;
        return 1;
    }
    s->x44 -= D_80360434[1];
    if (s->x7c.b1) {
        int st = s->x58;
        if (st != 6 && st != 13 && st != 14 && weak(s)) {
            setState(s, 6);
            s->x38 = 75;
            s->x7c.b2 = 1;
        } else if (st != 7 && st != 13) {
            if (blocked(s)) {
                goState(s, 7);
                s->x38 = 75;
            }
        }
    }
    if (s->x80 == 1 && s->x2c->v.x10 < 64.0f) release(s);
    u8 over = D_803cc540.x3c.b2;
    if (over) D_803cc540.x3c.b3 = over;
    else D_803cc540.x3c.b3 = over;
    if (over) {
        s->x38 = 0;
        return 1;
    }
    return 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Actor2, AT(Actor2, activity_flags, Shared_Character, activity));
SAME_LAYOUT(Stats, AT(Stats, x5c, Shared_BattleStats, mullered_block_count) && AT(Stats, x61, Shared_BattleStats, totally_mullered_block_count));
SAME_LAYOUT(Vitals, AT(Vitals, x0, Shared_Health, stats) && AT(Vitals, xa, Shared_Health, hp) && AT(Vitals, x10, Shared_Health, dist_sq) &&
    AT(Vitals, x30, Shared_Health, muller_count_a) && AT(Vitals, x31, Shared_Health, muller_count_b) && AT(Vitals, x32, Shared_Health, muller_count_c));
SAME_LAYOUT(Unit, AT(Unit, xc0, Shared_Character, power) && AT(Unit, v, Shared_Character, health));
SAME_LAYOUT(Target, AT(Target, state30c, Shared_Character, state30c) && AT(Target, health, Shared_Character, health));
