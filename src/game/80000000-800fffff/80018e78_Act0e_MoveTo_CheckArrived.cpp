/* 80018e78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func CheckArrived__12Act0e_MoveToFfPUc */
/* Field names: steer_radius_sq (80017e34: squared arrival distance); prev_pos_x, prev_pos_y, prev_pos_z (80045e44
   keeps the place before the move); path_active, path_last_point (800ecdbc). */
//CPP
#include "match/ctx.h"

// variant 1: sq(a->x) + sq(a->y) + sq(a->z) / d.y = o->x5c - o->v.y; d.x = o
// variant 1: float r = x28;         float dd[4]; V3 &d = *(V3 *)dd; / d.x = o->x58 - o->v.x; d.y = o
#include "match/G2/act3.h"
static inline void sub(V3 *r, const V3 *a, const V3 *b) { r->x = a->x - b->x; r->y = a->y - b->y; r->z = a->z - b->z; }
static inline float sq(float a) { return a * a; }
static inline float mag2(const V3 *a) { return sq(a->x) + sq(a->y) + sq(a->z); }
extern "C" float fabsf_ptr(float *);
extern "C" void Character_FaceSteerPoint(Character *);
struct Act0e_MoveTo : Activity {
    int x10; int x14; int x18; int x1c; unsigned char x20; int x24; float x28;
    void upd() {
        byte().hi.b2 = 1;
        byte().hi.b1 = 1;
        owner->flags308.b3 = 1;
        owner->flags308.b1 = 0;
        if (x20) {
            Character *o = owner;
            unsigned char ok = o->path.has_goal && !o->path.pass_by_radius;
            if (!ok && !o->flags308.b5) {
                x24 = 7;
                return;
            }
        }
        {
            Character *o = owner;
            if (o->anim.clip_id == 0xae) loop(o, 0xaf);
            else loop(o, 0);
        }
        x24 = 6;
    }
    void CheckArrived(float dt, unsigned char *out);
};
void Act0e_MoveTo::CheckArrived(float dt, unsigned char *out) {
    unsigned char done = 0;
    *out = 0;
    {
        Character *o = owner;
        float dd[4]; V3 &d = *(V3 *)dd;
        { float dy = o->prev_pos.y - o->pos.y; float dx = o->prev_pos.x - o->pos.x; float dz = o->prev_pos.z - o->pos.z; d.x = dx; d.y = dy; d.z = dz; }
        float r = x28;
        float m = mag2(&d);
        if (r <= 0.010000001f || r <= m) {
            done = 1;
        } else {
            unsigned char ok = (!o->path.last_point && o->path.has_goal) || o->flags308.b4;
            if (ok) Character_FaceSteerPoint(o);
            else *out = 1;
            if (x24 != 4 && x24 != 5) {
                if (x28 <= owner->steer_radius_sq) {
                    *out = 0;
                    done = 1;
                }
            } else {
                if (fabsf_ptr(&dt) > 1.5707964f) {
                    *out = 0;
                    done = 1;
                }
            }
        }
    }
    if (done) upd();
}


