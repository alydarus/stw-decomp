/* 8002c558 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdateLockTarget */
/* Field names: character_generated.h; retarget_timer, target_lost (8002c558). */
//CPP
#include "match/ctx.h"

/* Target choice of a controlled unit: counts down the re-pick timer at +0xbc, drops a target that is gone, flagged or more
   than 2 units away, then asks Character_FindLockTarget for the best one in the stick direction (or straight ahead of the unit). With
   nothing found the old target is only cleared when it was more than 6 units away. */
#include "match/ctx.h"
struct Flags { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct Unit;
struct UnitRef {   /* remembers the id, so a recycled unit reads as gone */
    Unit *unit; u32 id;
    Unit *get();
    void set(Unit *u);
};
struct Unit {
    char p0[6]; u16 x6; char p8[0x14 - 8]; V4 pos; char p24[0x50 - 0x24]; f32 yaw; char p54[0x233 - 0x54]; Flags flags233; Flags flags234;
    char p235[0x5c0 - 0x235]; UnitRef target; char p5c8[0x5d0 - 0x5c8]; Flags flags5d0;
};
inline Unit *UnitRef::get() { if (unit && id != unit->x6) unit = 0; return unit; }
inline void UnitRef::set(Unit *u) { unit = u; if (u) id = u->x6; }
struct Pad { char p0[4]; u8 x4; char p5[0x18 - 5]; V4 dir; };
struct Ctl { char p0[0x20]; Unit *unit; char p24[0x58 - 0x24]; Pad *pad; char p5c[0xb9 - 0x5c]; u8 target_lost; char pba[2]; f32 retarget_timer; };
extern "C" {
extern f32 D_80360434[];
f64 cos(f64);
f64 sin(f64);
Unit *Character_FindLockTarget(Unit *, V4 *, f32);
}
static inline f32 cosf(f32 a) { return cos(a); }
static inline f32 sinf(f32 a) { return sin(a); }
static inline void rotY(V4 *v, f32 a) {
    f32 x = v->x;
    f32 c = cosf(a);
    f32 s = sinf(a);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
static inline f32 lenSq(const V4 *v) {
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    return zz + (xx + yy);
}
static inline f32 distSq(const V4 *a, const V4 *b) {
    V4 d(a->x - b->x, a->y - b->y, a->z - b->z); return lenSq(&d);
}

extern "C" void PlayerInput_UpdateLockTarget(Ctl *c) {
    u8 pick = 0;
    u8 far = 0;
    if (c->target_lost) {
        c->retarget_timer = 0.5f;
        c->target_lost = 0;
    } else {
        c->retarget_timer -= D_80360434[1];
        if (c->retarget_timer > 0.0f) pick = 1;
    }
    if (c->unit->flags5d0.b0) {
        Unit *t = c->unit->target.get();
        if (t) {
            u8 keep = 1;
            f32 dist = distSq(&c->unit->pos, &t->pos);
            if (dist > 4.0f) {
                keep = 0;
                if (dist > 36.0f) far = 1;
            }
            if (t->flags234.b1) keep = 0;
            if (t->flags233.b1) keep = 0;
            if (!keep) pick = 1;
        } else {
            pick = 1;
        }
    } else {
        pick = 1;
    }
    if (pick) {
        V4 dir;
        if (c->pad->x4) {
            dir = c->pad->dir;
        } else {
            dir.x = 0.0f;
            dir.y = 0.0f;
            dir.z = 1.0f;
            rotY(&dir, c->unit->yaw);
        }
        Unit *found = Character_FindLockTarget(c->unit, &dir, 2.0f);
        if (found) {
            Unit *u = c->unit;
            u->flags5d0.b0 = 1;
            u->target.set(found);
        } else if (far) {
            Unit *u = c->unit;
            u->flags5d0.b0 = 0;
            u->target.set(0);
        }
    }
}


