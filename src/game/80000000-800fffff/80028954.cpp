/* 80028954 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80028954 */
//CPP
#include "match/ctx.h"


/* Turns x4 towards the direction from x18 to the point returned by 80029318, at most TurnStep() per call, and sets x1c4 when
 * the angle changed. Xbox twin: 0x71960, same statement order.
 * TurnStep(): the member of the same name and the same four uses as in the exact 801c8d60 (0x10 of the object at 0x310 of the
 * actor, times the frame time, times 4). The limit is not kept in a variable: the Xbox build multiplies the rate by -4 for the
 * lower test (0x71a11) and only afterwards, on the other path, by 4 for the upper one (0x71a23).
 * Grey, as in 801c8d60: that the factor 4 sits in the helper is our reading. Kept in a local the same instructions come out in
 * other registers (90.4), written out at the four places without a member too (88.5). */
struct V3 {
    f32 x, y, z;
};
struct DT {
    f32 x0;
    f32 x4;
    char p8[8];
};
extern "C" DT D_80360434;
struct Turn {
    char p0[0x10];
    f32 rate;
    f32 TurnStep() const { return 4.0f * (rate * D_80360434.x4); }
};
struct E {
    char p0[0x14];
    V3 pos;
    char p20[0x50 - 0x20];
    f32 yaw;
    char p54[0xc4 - 0x54];
    int xc4;
    char pc8[0x1c4 - 0xc8];
    u8 x1c4;
    char p1c5[0x310 - 0x1c5];
    Turn *turn;
};
struct O {
    char p0[4];
    E *x4;
    char p8[0x18 - 8];
    E *x18;
};
extern "C" {
void fn_80029318(O *, V3 *, int);
double fn_802d1ea0(double, double);
void fn_80028954(O *o, int k);
}
static inline int Round(f32 v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline f32 Wrap(f32 a) { return a - 6.2831855f * (f32)Round(a / 6.2831855f); }
void fn_80028954(O *o, int k)
{
    V3 v;
    fn_80029318(o, &v, k);
    f32 a = fn_802d1ea0(v.x - o->x18->pos.x, v.z - o->x18->pos.z);
    E *e = o->x4;
    if (e->xc4 == 0x2f) a -= 2.3561945f;
    f32 c = e->yaw;
    f32 d = Wrap(a - c);
    if (d < -e->turn->TurnStep()) d = -e->turn->TurnStep();
    else if (d > e->turn->TurnStep()) d = e->turn->TurnStep();
    f32 r = Wrap(d + c);
    if (c != r) e->x1c4 = 1;
    e->yaw = r;
}
