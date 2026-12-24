/* 800b64c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b64c0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { char p0[0x54]; F8 x54; } A;
typedef struct { char p0[0x233]; F8 x233; char p234[0x310 - 0x234]; char x310[0xa]; short x31a; char p31c[0xc]; float x328; char p32c[0x10]; float x33c; u8 x340; u8 x341; char p342[0x544 - 0x342]; A *x544; } E;
typedef struct { char p0[4]; E *x4; char p8[0xc]; float x14; float x18; int x1c; int x20; } O;
typedef struct { float t; float dt; float pad[2]; } TM;
extern TM D_80360434;
extern void Tactics_PostNote40000(void *, int, int);
extern void Character_TakeSimpleDamage(E *, int, int);
extern void Restore__17Activity_8031C08CFv(O *);
extern void Activity_8031C08C_Resume(O *);
static inline u8 chk(E *e) {
    u8 r = 0;
    if (e->x233.b && !e->x233.d) r = 1;
    return r;
}
void Track__17Activity_8031C08CFv(O *o) {
    u8 ok;
    E *e;
    if (o->x18 <= 0.0f) {
        Tactics_PostNote40000(o->x4->x310, 1, 1);
        o->x18 = 1.0f;
    } else {
        o->x18 = o->x18 - D_80360434.dt;
    }
    o->x4->x328 = -5.0f;
    {
        E *q = o->x4;
        q->x340 = 0;
        q->x341 = 0;
        q->x33c = 0.0f;
    }
    e = o->x4;
    ok = chk(e);
    if (ok && !e->x233.d && !e->x544->x54.f) {
        Character_TakeSimpleDamage(e, 0, 0);
    } else {
        o->x14 = o->x14 - D_80360434.dt;
        if (o->x4->x31a <= o->x20 - o->x1c || o->x14 <= 0.0f) {
            Restore__17Activity_8031C08CFv(o);
            Activity_8031C08C_Resume(o);
        }
    }
}
