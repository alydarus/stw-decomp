/* 802587c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802587c0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 on : 1; u8 b3 : 5; } BF;
typedef struct { u8 f0 : 1; u8 f1 : 1; u8 f2 : 1; u8 f3 : 1; u8 f4 : 1; u8 f5 : 1; u8 f6 : 2; } BF8;
typedef struct {
    char p0[0x50]; float x50;
    char p54[0x1c4 - 0x54]; u8 x1c4;
    char p1c5[0x236 - 0x1c5]; BF8 flags236;
    char p237[0x24c - 0x237]; BF activity_flags;
    char p24d[0x31a - 0x24d]; short hp;
    char p31c[0x544 - 0x31c]; void *order_next;
} Unit;
typedef struct { char p0[0x14]; V4 pos; char p24[0x50 - 0x24]; float x50; } Ref;
typedef struct { Unit *slot[50]; Ref *ref; } Mgr;
typedef struct { char p0[0x20]; Unit *u; char p24[0x5c - 0x24]; u8 x5c; } Spawn;
extern Mgr *sda13_m62a8;
extern float sda13_m62a4;
double cos(double);
double sin(double);
void Character_Teleport(Unit *, V4 *, int);
void fn_8001e79c(BF *, int);
void Activities_StartCombatReady(BF *);
void fn_80206860(void *);
void fn_80258c44(BF *, int);
void Character_AddDeathDrop(Unit *, int, int);
static inline int rnd(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline void rot(V4 *d, float ox, float oy, float oz, float s, float c) {
    d->x = oz * s + ox * c;
    d->y = oy;
    d->z = oz * -c + ox * s;
}
static inline void addslot(Mgr *m, Unit *u) { int i; for (i = 0; i < 50; i++) { if (m->slot[i] == 0) { m->slot[i] = u; return; } } }
static inline float wrap(float x) { return x - 6.2831855f * (float)rnd(x / 6.2831855f); }
void fn_802587c0(Spawn *s) {
    if (s->x5c == 0) {
        float sn;
        const float a = sda13_m62a4;
        V4 p;
        V4 d;
        float cs;
        p.x = sda13_m62a8->ref->pos.x;
        p.y = sda13_m62a8->ref->pos.y;
        p.z = sda13_m62a8->ref->pos.z;
        p.w = sda13_m62a8->ref->pos.w;
        sn = cos(a);
        cs = sin(a);
        rot(&d, 0.5f, 0.0f, 0.0f, sn, cs);
        sda13_m62a4 = wrap(1.5707964f + sda13_m62a4);
        p.x += d.x;
        p.y += d.y;
        p.z += d.z;
        Character_Teleport(s->u, &p, 1);
        fn_8001e79c(&s->u->activity_flags, -1);
        s->u->flags236.f2 = 1;
        s->u->flags236.f5 = 0;
        s->u->hp = 1;
        fn_80206860(s->u->order_next);
        {
            Unit *u = s->u;
            float v = sda13_m62a8->ref->x50;
            if (u->x50 != v) u->x1c4 = 1;
            u->x50 = v;
        }
        fn_80258c44(&s->u->activity_flags, 0);
        addslot(sda13_m62a8, s->u);
        Character_AddDeathDrop(s->u, 0x22, 10);
    } else if (s->u->activity_flags.on) {
        Activities_StartCombatReady(&s->u->activity_flags);
    }
}
