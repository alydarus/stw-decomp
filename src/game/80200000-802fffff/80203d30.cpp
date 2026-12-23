/* 80203d30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80203d30 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* Swarm start: eight random directions around the parent, then the first n members placed at the parent + 2 up, each with
   its own direction added as the target. Names are guesses.
   ORIGINAL READS UNSET VALUE: V4(x, y, z) leaves w unset; the DOL stores the never-written f31 to offset[i].w (0x80203e58)
   and target.w (0x80203f14) (fix for PC port: set w = 0 in the constructor). */
typedef unsigned char u8;
typedef float f32;
extern "C" {
double fn_802d1d10(double);    /* sin */
double fn_802d17a8(double);    /* cos */
}
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    void RotateX(f32 a) {
        f32 oldY = y;
        f32 s, c;
        c = fn_802d17a8(a);
        s = fn_802d1d10(a);
        y = y * c - z * s;
        z = oldY * s + z * c;
    }
    void RotateY(f32 a) {
        f32 oldX = x;
        f32 s, c;
        c = fn_802d17a8(a);
        s = fn_802d1d10(a);
        x = x * c + z * s;
        z = oldX * -s + z * c;
    }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
};
struct Parent { char p0[0x14]; V4 pos; };
struct Swarm { int x0; Parent *parent; V4 offset[8]; };
struct Member { char p0[0x28]; V4 pos; V4 target; f32 x48; int time; u8 f80 : 1; char p51[3]; };
extern "C" {
f32 Random_float(void *);
extern char sda_m662c;    /* random number generator */
void fn_80203d30(Swarm *o, Parent *parent, Member *e, u8 n);
}
/* a random upward pitch, -18 to -90 degrees */
inline f32 RandomPitch() { return -0.31415927f - 1.2566371f * Random_float(&sda_m662c); }
/* a random number, -a to a */
inline f32 Spread(f32 a) { return a * (2.0f * Random_float(&sda_m662c)) - a; }
void fn_80203d30(Swarm *o, Parent *parent, Member *e, u8 n) {
    u8 i;
    o->parent = parent;
    for (i = 0; i < 8; i++) {
        f32 pitch = RandomPitch();
        f32 yaw = Spread(3.1415927f);
        V4 v(0.0f, 0.0f, 1.0f);
        v.RotateX(pitch);
        v.RotateY(yaw);
        o->offset[i] = v;
    }
    for (i = 0; i < n; i++) {
        e[i].time = 10000000;
        e[i].x48 = 1.0f;
        e[i].f80 = 0;
        e[i].pos = o->parent->pos;
        e[i].pos.y += 2.0f;
        e[i].target = e[i].pos + o->offset[i];
    }
}
