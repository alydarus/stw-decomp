/* 8002c558 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdateLockTarget */
/* Field names: character_generated.h; retarget_timer, target_lost (8002c558). */
//CPP
#include "match/ctx.h"

/* Target choice of a controlled unit: counts down the re-pick timer at +0xbc, drops a target that is gone, flagged or more
   than 2 units away, then asks Character_FindLockTarget for the best one in the stick direction (or straight ahead of the unit). With
   nothing found the old target is only cleared when it was more than 6 units away. */
#include "match/ctx.h"
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Character;
struct UnitRef {   /* remembers the id, so a recycled unit reads as gone */
    Character *unit; u32 id;
    Character *get();
    void set(Character *u);
};
inline Character *UnitRef::get() { if (unit && id != unit->uid) unit = 0; return unit; }
inline void UnitRef::set(Character *u) { unit = u; if (u) id = u->uid; }
struct Pad { char p0[4]; u8 x4; char p5[0x18 - 5]; V4 dir; };
struct Ctl { char p0[0x20]; Character *unit; char p24[0x58 - 0x24]; Pad *pad; char p5c[0xb9 - 0x5c]; u8 target_lost; char pba[2]; f32 retarget_timer; };
extern "C" {
extern f32 D_80360434[];
f64 cos(f64);
f64 sin(f64);
Character *Character_FindLockTarget(Character *, V4 *, f32);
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
        Character *t = (*(UnitRef *)&c->unit->aim_target).get();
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
        Character *found = Character_FindLockTarget(c->unit, &dir, 2.0f);
        if (found) {
            Character *u = c->unit;
            u->flags5d0.b0 = 1;
            (*(UnitRef *)&u->aim_target).set(found);
        } else if (far) {
            Character *u = c->unit;
            u->flags5d0.b0 = 0;
            (*(UnitRef *)&u->aim_target).set(0);
        }
    }
}


