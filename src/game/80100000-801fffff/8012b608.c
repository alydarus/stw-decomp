/* 8012b608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012b608; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct P {
    char p0[0x234]; B8 flags234; char p235[0x23a - 0x235]; B8 flags23a; char p23b[0x564 - 0x23b]; void *ladder; char p568[4]; B8 flags56c;
    char p56d[0x5d1 - 0x56d]; B8 flags5d1;
} P;
typedef struct Q { char p0[0x3c]; B8 order_flags; char p3d[0x98 - 0x3d]; int wantedId; u8 wanted_check_count; u8 wanted_force; } Q;
typedef struct C { char p0[0x450]; char path[0xab]; u8 has_goal; char p4fc[0x520 - 0x4fc]; struct H *crowd; } C;
typedef struct H { char p0[0xc]; unsigned short count; char pe[0x18 - 0xe]; struct H *target_crowd; } H;
typedef struct R { char p0[0x24]; C *owner; char p28[4]; Q *navigator; char p30[0x10]; char path_goal[0x10]; P *target; char p54[0x11]; B8 flags65; B8 flags66; } R;
typedef struct S { char p0[0x108]; R *steering; } S;
typedef struct E { char p0[0x31a]; short hp; } E;
typedef struct T {
    char p0[0x24]; C *owner; S *manager; void *target; char p30[0x80 - 0x30]; E *named_target; char p84[0xa0 - 0x84]; H *target_crowd; unsigned int mode; unsigned int saved_mode;
    char pac[0xbc - 0xac]; float interest_timer;
} T;
extern void fn_80127bf0(T *, int);
extern void fn_801296a8(T *, int);
extern void fn_8008c880(void *, void *, int);

static inline void pick(T *t) {
    if (t->owner->crowd) t->target_crowd = t->owner->crowd->target_crowd;
    if (t->target_crowd && t->target_crowd->count == 0) t->target_crowd = 0;
    fn_801296a8(t, 1);
}
static inline u8 busy(P *p) {
    u8 k = 0;
    if (p->ladder && !p->flags56c.b2) k = 1;
    return k;
}

static inline u8 on(R *r) {
    if (r->flags66.b3) return 1;
    return r->owner->has_goal;
}

static inline void g(R *r) {
    {
        char *a;
        P *p;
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
                fn_8008c880(r->owner->path, a, (int)(r->target));
            }
        }
    }

}

void fn_8012b608(T *t) {
    void *old;
    t->mode = t->saved_mode;
    old = t->target;
    t->interest_timer = 0.0f;
    switch (t->mode) {
    case 2:
        if (t->named_target->hp > 0x32) fn_80127bf0(t, 1);
        break;
    case 1:
    case 6:
        fn_80127bf0(t, 1);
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
