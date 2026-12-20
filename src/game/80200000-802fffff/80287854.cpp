/* 80287854 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80287854 */
//CPP
#include "match/ctx.h"

/* Update of a group leader's target: with the target gone it sets two flags and stops. Otherwise it hurries every other member
   of the group by a random 0.4..0.8, counts the two timers down, and every 0.33 s picks one of two sounds/states
   (fn_800404ac / fn_80040524) while the target or the leader is busy. */
#include "match/ctx.h"
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Unit;
struct Body { char p0[0xc0]; void *xc0; };
struct Mind { u8 x0; char p1[0xfc - 1]; Body *xfc; char p100[4]; char *x104; char *x108; void hurry(Unit *u, f32 t); };
struct UnitBase {
    V10(a) V10(b) V10(c) V10(d)
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
    virtual u8 busy();
};
struct Unit : UnitBase {
    u16 x4; u16 x6; char p8[0x548 - 8]; Mind *x548; char p54c[0x570 - 0x54c]; Unit **group; char p574[0x580 - 0x574]; int count;
    Unit *member(int i) { return group[i]; }
};
struct UnitRef {   /* remembers the id, so a recycled unit reads as gone */
    Unit *unit; u32 id;
    u8 valid() {
        if (!unit) return 0;
        if (id != unit->x6) { unit = 0; return 0; }
        return 1;
    }
};
struct S { Flags x0; char p1[3]; Unit *x4; char p8[8]; UnitRef target; f32 x18; f32 x1c; };
struct Pause { u8 a, b; };
extern "C" {
extern f32 D_80360434[];
extern int sda_m6630;
extern Pause sda_m7068;
extern void *sda_m7708;
void fn_800404ac(void *, f32);
void fn_80040524(void *);
void fn_80127128(char *);
void fn_80134e9c(char *, Unit *, f32);
f32 fn_80206100(int *);
void fn_8028801c(S *);
}
static inline u8 paused() { return sda_m7068.b || sda_m7068.a; }
inline void Mind::hurry(Unit *u, f32 t) {
    if (x0 && !xfc->xc0 && !paused()) {
        fn_80134e9c(x108, u, t);
        fn_80127128(x104);
    }
}
extern "C" void fn_80287854(S *s) {
    if (!s->target.valid()) {
        s->x0.b2 = 1;
        s->x0.b1 = 1;
        return;
    }
    for (s8 i = 0; i < s->x4->count; i++) {
        if (s->x4->member(i)->x548 && s->x4->member(i) != s->target.unit) {
            f32 t = 0.4f * fn_80206100(&sda_m6630) + 0.4f;
            s->x4->member(i)->x548->hurry(s->x4, t);
        }
    }
    s->x18 -= D_80360434[1];
    s->x1c -= D_80360434[1];
    if (s->x18 <= 0.0f) {
        s->x18 = 0.33f;
        if (s->target.unit->busy() || s->x4->busy()) {
            if (s->x1c > 1.5f) fn_800404ac(sda_m7708, s->x1c);
            else fn_80040524(sda_m7708);
        }
    }
    fn_8028801c(s);
}



