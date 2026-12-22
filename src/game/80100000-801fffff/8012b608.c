/* 8012b608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012b608 */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct P {
    char p0[0x234]; B8 flags234; char p235[0x23a - 0x235]; B8 flags23a; char p23b[0x564 - 0x23b]; void *x564; char p568[4]; B8 x56c;
    char p56d[0x5d1 - 0x56d]; B8 x5d1;
} P;
typedef struct Q { char p0[0x3c]; B8 x3c; char p3d[0x98 - 0x3d]; int x98; u8 x9c; u8 x9d; } Q;
typedef struct C { char p0[0x450]; char x450[0xab]; u8 x4fb; char p4fc[0x520 - 0x4fc]; struct H *x520; } C;
typedef struct H { char p0[0xc]; unsigned short xc; char pe[0x18 - 0xe]; struct H *x18; } H;
typedef struct R { char p0[0x24]; C *x24; char p28[4]; Q *x2c; char p30[0x10]; char x40[0x10]; P *x50; char p54[0x11]; B8 x65; B8 x66; } R;
typedef struct S { char p0[0x108]; R *x108; } S;
typedef struct E { char p0[0x31a]; short hp; } E;
typedef struct T {
    char p0[0x24]; C *x24; S *x28; void *x2c; char p30[0x80 - 0x30]; E *x80; char p84[0xa0 - 0x84]; H *xa0; unsigned int xa4; unsigned int xa8;
    char pac[0xbc - 0xac]; float xbc;
} T;
extern void fn_80127bf0(T *, int);
extern void fn_801296a8(T *, int);
extern void fn_8008c880(void *, void *, int);

static inline void pick(T *t) {
    if (t->x24->x520) t->xa0 = t->x24->x520->x18;
    if (t->xa0 && t->xa0->xc == 0) t->xa0 = 0;
    fn_801296a8(t, 1);
}
static inline u8 busy(P *p) {
    u8 k = 0;
    if (p->x564 && !p->x56c.b2) k = 1;
    return k;
}

static inline u8 on(R *r) {
    if (r->x66.b3) return 1;
    return r->x24->x4fb;
}

static inline void g(R *r) {
    {
        char *a;
        P *p;
        r->x65.b0 = 1;
        r->x65.b1 = 1;
        if (on(r)) return;
        {
            r->x66.b3 = 0;
            a = r->x40;
            r->x66.b2 = 0;
            p = r->x50;
            if (p && p->flags23a.b3) {
                Q *q;
                r->x66.b2 = 1;
                q = r->x2c;
                q->x98 = 0;
                q->x3c.b4 = 1;
                q->x9c = 1;
                q->x9d = 0;
            } else if (p && p->flags234.b0 && !busy(p) && !p->x5d1.b2) {
                r->x66.b3 = 1;
            } else if (p) {
                fn_8008c880(r->x24->x450, a, (int)(r->x50));
            }
        }
    }

}

void fn_8012b608(T *t) {
    void *old;
    t->xa4 = t->xa8;
    old = t->x2c;
    t->xbc = 0.0f;
    switch (t->xa4) {
    case 2:
        if (t->x80->hp > 0x32) fn_80127bf0(t, 1);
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
    if (t->x2c == old) g(t->x28->x108);
}
