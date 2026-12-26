/* 801f36a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func apply_player_input__8LeashEyeFP1PPv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. turn_behind of the sticks: does the same as turn_behind_requested (turn below). */
//CPP
#include "match/ctx.h"


struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct GC { char p[0x7c]; int end_mode; };
extern "C" GC D_8038d3c8;
extern "C" char D_80358f58[];
struct SS { char p[0x1d]; u8 turn_behind; };
extern "C" SS *ActiveCharacters_GetPlayerStick(void *);
extern "C" double sin(double);
extern "C" double cos(double);
struct P { char p[0x10]; f32 heading; };
struct St { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual u8 busy(); virtual void a5(); virtual u8 hit(P *, V4 *, f32); };
struct A { char p0[0x60]; St *probe; };
static inline bool gbusy(GC *g) { return g->end_mode != 0 && g->end_mode != 6; }
/* an angle brought back to one turn */
static inline int Round(f32 r) {
    if (r >= 0.0f) return (int)(0.5f + r);
    return (int)(r - 0.5f);
}
static inline f32 Wrap(f32 v, f32 turn) { return v - turn * (f32)Round(v / turn); }
struct LeashEye {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void go(V4 *, P *, int, int); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void aim(V4 *, P *, V4 *);
    char p4[0x20 - 4]; A *camera; char p24; u8 turn_behind_requested;
    u8 near(P *p, void *c);
    bool tryhit(P *p, V4 *t) {
        u8 h = 1;
        if (!camera->probe->hit(p, t, 2.7f)) h = 0;
        if (h) { go(t, p, 2, 1); return true; }
        return false;
    }
    bool turn(P *p) {
        if (ActiveCharacters_GetPlayerStick(D_80358f58)->turn_behind || turn_behind_requested) {
            f32 t, a;
            V4 d;
            V4 out;
            t = 3.1415927f + p->heading;
            turn_behind_requested = 0;
            a = Wrap(t, 6.2831855f);
            d.x = sin(a);
            d.y = 0.0f;
            d.z = cos(a);
            aim(&d, p, &out);
            if (tryhit(p, &out)) return true;
        }
        return false;
    }
    u8 apply_player_input(P *p, void *c);
};
u8 LeashEye::apply_player_input(P *p, void *c) {
    u8 res = 0;
    if (camera->probe->busy()) return 0;
    if (gbusy(&D_8038d3c8)) return 0;
    if (near(p, c)) res = 1;
    if (turn(p)) res = 1;
    return res;
}
