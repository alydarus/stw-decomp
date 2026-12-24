/* Ent_INANIMATE_OBJECT_ReserveAttackPoint @ 8022f000  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0x1210b0)
   AI-generated. Picks a free slot near the target (or the nearest slot) from the 12-slot table of the object.
   Xbox partner 0x1210b0 (thiscall, out/f/t on the stack, ret 0xc), found from the default index 12 stored on the stack:
   - count at 0x60 (GC 0x4c) and (position - t->pos).LengthSq() < 100 (0x1ad760 then 0x1ad530) pick the branch;
   - first branch: best = 0, index 12, loop with the bound reread from 0x61 (GC 0x4d) every pass, free slots only,
     "best == 0 || d < best"; count--, out = slot (0x1ad6f0), *f = float table, owner table = t; returns index + 1;
   - else: best = distance to slot 0, loop from 1, out and *f from the nearest slot; returns 0.
   The two branches keep best in different stack slots on the Xbox, hence one best per branch.
   On GC the bool is materialised (mfcr) and each difference vector is stored to the stack without w, as the temporary
   from operator- that LengthSq is called on.
   The three parallel tables are fixed arrays with an operator[] member (Arr<T, N>, the same shape as in the candidate
   8024d0d8 and in 8017bdf8): the slot address after the first loop is formed once, as add base, i*16 with the 0x68
   offset folded into the loads, and the u8 index is not widened again for the returned index + 1. 
   Both callers name Ent_INANIMATE_OBJECT_ReserveAttackPoint. The GC indexes the three tables at 8022f13c/15c/164. */
typedef unsigned char u8;
typedef float f32;

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    f32 LengthSq() const { return z * z + (x * x + y * y); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"

template <class T, int N> struct Arr { T m[N]; T &operator[](unsigned int i) { return m[i]; } };

struct O {
    char p0[0x24];
    V4 pos;
    char p34[0x4c - 0x34];
    u8 free_points;
    u8 point_count;
    char p4e[0x68 - 0x4e];
    Arr<V4, 12> point;
    Arr<f32, 12> point_yaw;
    Arr<Character *, 12> point_user;
};

extern "C" u8 Ent_INANIMATE_OBJECT_ReserveAttackPoint(O *o, V4 *out, f32 *f, Character *t);

u8 Ent_INANIMATE_OBJECT_ReserveAttackPoint(O *o, V4 *out, f32 *f, Character *t)
{
    u8 i;
    u8 bi;

    u8 ok;
    if (o->free_points != 0) ok = (o->pos - t->pos).LengthSq() < 100.0f;
    else ok = 0;
    if (ok) {
        f32 best = 0.0f;
        bi = 12;
        for (i = 0; i < o->point_count; i++) {
            if (o->point_user[i] == 0) {
                f32 d = (o->point[i] - t->pos).LengthSq();
                if (0.0f == best || d < best) {
                    best = d;
                    bi = i;
                }
            }
        }
        o->free_points--;
        *out = o->point[bi];
        *f = o->point_yaw[bi];
        o->point_user[bi] = t;
        return bi + 1;
    }
    f32 best = (o->point[0] - t->pos).LengthSq();
    bi = 0;
    for (i = 1; i < o->point_count; i++) {
        f32 d = (o->point[i] - t->pos).LengthSq();
        if (d < best) {
            best = d;
            bi = i;
        }
    }
    *out = o->point[bi];
    *f = o->point_yaw[bi];
    return 0;
}
