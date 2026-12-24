/* 80257c38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_CheckHeightDone */
//CPP
#include "match/ctx.h"

// While both flags are set, tests the point p + direction * length (y from x48, moved by x4 or x8) against the body's
// shape; a miss that lasted until x5c ends the state and copies the six values to the owner.
// ORIGINAL READS UNSET VALUE: the three-value constructor leaves w unset, and s.w is stored from the never-written f8
// (DOL 0x80257c94 stfs f8, 0x24(r1); fix for PC port). Names are descriptive guesses, x.. names are offsets.
typedef unsigned char u8;
struct V3 { float x, y, z; };
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
};
// k by reference: the DOL loads a.z (0x80257c64) before k (0x80257c68); by value the two loads change places
inline V4 operator*(const V3 &a, const float &k) { return V4(a.x * k, a.y * k, a.z * k); }
struct Body { char p0[0x60]; void *collision; };
struct Owner { char p0[0x20]; Body *body; char p24[0x40 - 0x24]; V3 pos_dir; V3 pos_rest; };
struct O {
    float time, raise, lower;
    char pc[0x14 - 0xc];
    float clear_time;
    char p18[0x30 - 0x18];
    Owner *owner;
    V3 saved_dir;
    float saved_dir_w, saved_dist, saved_height;
    u8 a0 : 1, a1 : 1, a2 : 6;
    u8 d0 : 1, d1 : 7;
    char p4e[2];
    float height_step, height_sum, next_height_test, height_clear_at;
};
extern "C" u8 CameraProbe_TraceHits(void *, const V4 *, V4 *);
extern "C" void Probe_CheckHeightDone(O *o, const V4 *p, const V4 *unused) {
    if (!o->a0 || !o->a1) return;
    V4 s = o->saved_dir * o->saved_dist + *p;
    s.y = o->saved_height + p->y;
    if (o->height_sum > 0.0f) s.y -= o->lower;
    else if (o->height_sum < 0.0f) s.y += o->raise;
    if (!CameraProbe_TraceHits(o->owner->body->collision, p, &s)) {
        if (o->time >= o->height_clear_at) {
            o->a0 = o->a1 = 0;
            o->height_sum = 0.0f;
            o->height_step = 0.0f;
            o->next_height_test = 0.0f;
            o->height_clear_at = 0.0f;
            Owner *b = o->owner;
            b->pos_dir.x = o->saved_dir.x;
            b->pos_dir.y = o->saved_dir.y;
            b->pos_dir.z = o->saved_dir.z;
            b->pos_rest.x = o->saved_dir_w;
            b->pos_rest.y = o->saved_dist;
            b->pos_rest.z = o->saved_height;
            o->d0 = 0;
        }
    } else {
        o->height_clear_at = o->time + o->clear_time;
    }
}
