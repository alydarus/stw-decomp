/* 8007abfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActorAnimView_BuildPose */
//CPP
#include "match/ctx.h"

// Builds the bone matrices of a playing animation: blends the poses of two frames, turns bone 4 by the extra angle, then
// multiplies every bone with its parent and updates the bounds. Xbox twin 0x5f230.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" double cos(double); // cos
extern "C" double sin(double); // sin

struct Quat {
    f32 x, y, z, w;
    Quat() { x = 0.0f; y = 0.0f; z = 0.0f; w = 1.0f; } // real copy 8003f81c, used for the array below
    Quat(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    // as in the exact 8007b3ec; Xbox 0x1ad070
    Quat Lerp(const Quat &to, f32 t) const
    {
        return Quat(x + t * (to.x - x), y + t * (to.y - y), z + t * (to.z - z), w + t * (to.w - w));
    }
    void Conjugate() { x = -x; y = -y; z = -z; }
    // Xbox 0x1aca00: three angles by value, halved, sine and cosine per axis, w first
    void SetEuler(f32 ax, f32 ay, f32 az)
    {
        f32 hx = 0.5f * ax;
        f32 hy = 0.5f * ay;
        f32 hz = 0.5f * az;
        f32 sz, cz, sy, cy, cx, sx; // sy, cy, cx, sx are the Xbox stack order as well
        cx = cos(hx);
        sx = sin(hx);
        cy = cos(hy);
        sy = sin(hy);
        cz = cos(hz);
        sz = sin(hz);
        f32 ss = sy * sz;
        f32 cc = cy * cz;
        f32 cs = cy * sz;
        f32 sc = sy * cz;
        w = cx * cc + sx * ss;
        x = sx * cc - cx * ss;
        y = cx * sc + sx * cs;
        z = cx * cs - sx * sc;
    }
    Quat &operator*=(const Quat &q)
    {
        Quat t(*this);
        w = t.w * q.w - t.x * q.x - t.y * q.y - t.z * q.z;
        x = t.w * q.x + t.x * q.w + t.y * q.z - t.z * q.y;
        y = t.w * q.y + t.y * q.w + t.z * q.x - t.x * q.z;
        z = t.w * q.z + t.z * q.w + t.x * q.y - t.y * q.x;
        return *this;
    }
    // Xbox 0x5e910, called three times here and three times in 0x5ea60 (8007a2e8): copies this twice, w first, returns the copy
    Quat operator*(const Quat &q) const
    {
        Quat r(*this);
        r *= q;
        return r;
    }
};
struct V3 {
    f32 x, y, z;
    f32 &operator[](int i) { return (&x)[i]; } // as in the exact 8007b3ec
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } // Xbox 0x1ad160
};
struct Mtx {
    f32 m[4][4];
    void Translate(const V3 &v) { m[0][3] += v.x; m[1][3] += v.y; m[2][3] += v.z; }
};
struct Track { Quat *pose; V3 *pos; };
struct Bone { V3 pos; char pc[4]; int parent; char p14[4]; };
struct Anim { Bone *bones; int count; int stride; Track *track[1]; };
struct Flags { u8 blend : 1, turn : 1, restart : 1, rest : 5; };
struct ActorAnimView {
    char p0[8];
    Quat *frames;
    char pc[8];
    volatile u16 ready; // VOLATILE-OK: written by the transfer callback 800ab958 while Frame() polls it 0x800ab984
    char p16[0x40 - 0x16];
    Mtx root;
    V3 min;
    char p8c[4];
    V3 max;
    char p9c[4];
    f32 height;
    f32 scale;
    Anim *anim;
    Mtx *bones;
    Quat *pose;
    u32 frame;
    f32 time;
    char pbc[4];
    f32 start;
    f32 length;
    u32 next;
    int track;
    Flags flags;
    char pd1[3];
    f32 angle;

    // finds the pose of one frame; streamed tracks wait for the transfer. Used twice here (8007ad40, 8007ae18)
    void Frame(Quat *&q, u32 f)
    {
        int t = track;
        if (t < 0x180 || t > 0x183) {
            while (ready <= f) {
            }
            q = &frames[anim->count * f];
        } else {
            q = &anim->track[t]->pose[anim->count * f];
        }
    }
    // 8007ab60, inlined here; Xbox 0x5e870
    void AddBounds(Mtx *m)
    {
        for (signed char j = 0; j < anim->count; j++) {
            Mtx *b = &m[j];
            f32 x = b->m[0][3], y = b->m[1][3], z = b->m[2][3];
            if (x < min.x) min.x = x;
            if (y < min.y) min.y = y;
            if (z < min.z) min.z = z;
            if (x > max.x) max.x = x;
            if (y > max.y) max.y = y;
            if (z > max.z) max.z = z;
        }
    }
};
extern "C" {
void ToMatrix__4QuatCFP3M44(const Quat *, Mtx *); // rotation to matrix
void Matrix_multiply(Mtx *, const Mtx *, const Mtx *); // product
}

extern "C" void ActorAnimView_BuildPose(ActorAnimView *o)
{
    u32 f = o->frame;
    u32 nf = f + 1;
    Quat buf[64];
    Quat *pose;
    Quat *out;
    Quat *q0;
    Quat *q1;
    f32 t;
    f32 v;
    u32 i;
    pose = o->pose;
    out = pose;
    if (o->flags.blend && !o->flags.restart) {
        q0 = pose;
        out = buf;
        nf = o->next;
        t = (o->time - o->start) / o->length;
        v = o->height;
        v += t * (o->anim->track[o->track]->pos[o->anim->stride * nf].y - v);
    } else {
        V3 *k;
        t = (o->time - 0.05f * (int)o->frame) / 0.05f;
        o->Frame(q0, f);
        k = o->anim->track[o->track]->pos;
        v = k[o->anim->stride * f][1];
        v += t * (k[o->anim->stride * nf][1] - v);
        o->height = v;
        if (o->flags.restart) {
            o->flags.restart = 0;
            o->flags.blend = 0;
        }
    }
    o->root.m[1][3] += v * o->scale;
    o->Frame(q1, nf);
    out[0] = q0[0].Lerp(q1[0], t);
    ToMatrix__4QuatCFP3M44(out, o->bones);
    {
        Mtx tmp;
        o->bones->Translate(o->anim->bones->pos);
        Matrix_multiply(&tmp, &o->root, o->bones);
        *o->bones = tmp;
    }
    for (i = 1; i < o->anim->count; i++) {
        Mtx tmp;
        out[i] = q0[i].Lerp(q1[i], t);
        if (o->flags.turn && i == 4) {
            Quat e;
            e.SetEuler(o->angle, 0.0f, 0.0f);
            Quat inv(*out);
            Quat root(*out);
            inv.Conjugate();
            if (!o->flags.blend) out[i] = out[i] * inv * e * root;
        }
        ToMatrix__4QuatCFP3M44(&out[i], &o->bones[i]);
        o->bones[i].Translate(o->anim->bones[i].pos);
        Matrix_multiply(&tmp, &o->bones[o->anim->bones[i].parent], &o->bones[i]);
        o->bones[i] = tmp;
    }
    o->min.Set(1000.0f, 1000.0f, 1000.0f);
    o->max.Set(-1000.0f, -1000.0f, -1000.0f);
    o->AddBounds(o->bones);
}
