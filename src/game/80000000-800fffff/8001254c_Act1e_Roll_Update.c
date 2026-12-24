/* 8001254c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act1e_Roll_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311654 of the Act1e_Roll destructor (80012874), id 0x1e; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x26 / 0x27 are GREEK\SPARTAN\roll_left / roll_right. */
/* Field names: character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x180]; u8 x180; } Q;
typedef struct P { char p0[0x14]; float pos_x; char p18[4]; float pos_z; char p20[4]; V4 vel; char p34[0x50 - 0x34]; float yaw; char p54[0xbc - 0x54]; Q *progress; char pc0[0x1c4 - 0xc0]; u8 yawChanged; char p1c5[0x310 - 0x1c5]; char health[4]; } P;
typedef struct S { char p0[4]; P *x4; char p8[8]; float x10; char p14[4]; float x18; char p1c[4]; char x20[0x10]; u8 x30, x31, x32, x33; float x34; } S;
extern double atan2(double, double);
extern double cos(double);
extern double sin(double);
extern void Tactics_PostNote40000(void *, int, int);
extern void Tactics_AdvanceTimers(void *);
extern void fn_800a040c(void *, void *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
void Act1e_Roll_Update(S *s) {
    if (!s->x33) s->x33 = s->x4->progress->x180;
    if (s->x33) {
        if (!s->x32) {
            Tactics_PostNote40000(s->x4->health, 1, 1);
            s->x32 = 1;
        }
    } else {
        Tactics_AdvanceTimers(s->x4->health);
    }
    fn_800a040c(s->x4->health, s->x20);
    if (s->x30) {
        P *p;
        float a, r, c, d, w, t, z;
        a = atan2(s->x10 - s->x4->pos_x, s->x18 - s->x4->pos_z);
        p = s->x4;
        if (p->yaw != a) p->yawChanged = 1;
        p->yaw = a;
        r = s->x34;
        if (s->x31) t = wrap(a - 1.5707964f, 6.2831855f);
        else t = wrap(1.5707964f + a, 6.2831855f);
        c = cos(t);
        d = sin(t);
        z = 0.0f;
        p = s->x4;
        p->vel.x = z * c + r * d;
        p->vel.y = z;
        p->vel.z = z * -d + r * c;
        p->vel.w = w;
    }
}
