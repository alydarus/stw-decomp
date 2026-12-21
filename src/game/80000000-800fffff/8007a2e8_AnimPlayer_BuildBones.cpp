/* AnimPlayer_BuildBones @ 8007a2e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007a2e8; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * AnimPlayer (gc_types.h): the animation player a character holds at +0xe0; 80047550 passes that address. */
//CPP
#include "match/ctx.h"

// Builds the bone matrices of a playing animation: blends the poses of two frames, turns single bones by the extra angles,
// multiplies every bone with its parent, updates the bounds and scales single bones. Xbox twin 0x5ea60; sister function
// 8007abfc (Xbox 0x5f230) is exact with the same Quat class and the same loop text.
// The product names the bone by index, as in the sister function: Xbox 0x5f69c forms &out[4] anew from out there.
// root copies inv: Xbox 0x5ee9e reads *out for both, as that compiler follows a copy back to its source, see Xbox 0x11e060
// (exact 8022b9d4: `at = eye` after `eye = *pos()`, eye is never read back) and 0x5e910 (*= copies r, the code reads this).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" double fn_802d17a8(double); // cos
extern "C" double fn_802d1d10(double); // sin

// float wrappers as in the exact 80214554, 801be794, 8001c8e4
static inline f32 cosf_(f32 a) { return fn_802d17a8(a); }
static inline f32 sinf_(f32 a) { return fn_802d1d10(a); }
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
        f32 cx = cosf_(hx);
        f32 sx = sinf_(hx);
        f32 cy = cosf_(hy);
        f32 sy = sinf_(hy);
        f32 cz = cosf_(hz);
        f32 sz = sinf_(hz);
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
    // Xbox 0x5e910, called three times here and three times in 0x5f230 (8007abfc): copies this twice, w first, returns the copy
    Quat operator*(const Quat &q) const
    {
        Quat r(*this);
        r *= q;
        return r;
    }
};
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 &operator[](int i) { return (&x)[i]; } // as in the exact 8007b3ec
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } // Xbox 0x1ad160
};
struct Mtx {
    f32 m[4][4];
    V3 Pos() const { return V3(m[0][3], m[1][3], m[2][3]); }
    // Xbox 0x1aae50
    void Scale(f32 s)
    {
        for (int k = 0; k < 4; k++) {
            m[0][k] *= s;
            m[1][k] *= s;
            m[2][k] *= s;
        }
    }
    void Translate(const V3 &v) { m[0][3] += v.x; m[1][3] += v.y; m[2][3] += v.z; }
};
struct Track { Quat *pose; V3 *pos; };
struct Bone { V3 pos; char pc[4]; int parent; char p14[4]; };
struct Anim { Bone *bones; int count; int stride; Track *track[1]; };
struct Extra { Quat turn[40]; f32 scale[40]; u8 on[1]; };
struct Flags { u8 blend : 1, turn : 1, restart : 1, rest : 5; };
struct AnimPlayer {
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
    Extra *extra;

    // finds the pose of one frame; streamed tracks wait for the transfer. Used twice here (8007a428, 8007a518)
    void Frame(Quat *&q, u32 f)
    {
        int t = track;
        if (t != 0x180 && t != 0x181) {
            while (ready <= f) {
            }
            q = &frames[anim->count * f];
        } else {
            q = &anim->track[t]->pose[anim->count * f];
        }
    }
};
extern "C" {
void fn_8007b6d8(const Quat *, Mtx *); // rotation to matrix
void AnimPlayer_GrowBounds(AnimPlayer *, Mtx *); // 8007ab60
void fn_8007b548(Mtx *, const Mtx *, const Mtx *); // product
}

extern "C" void AnimPlayer_BuildBones(AnimPlayer *o)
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
    fn_8007b6d8(out, o->bones);
    {
        Mtx tmp;
        o->bones->Translate(o->anim->bones->pos);
        fn_8007b548(&tmp, &o->root, o->bones);
        *o->bones = tmp;
    }
    for (i = 1; i < o->anim->count; i++) {
        Quat *d = &out[i];
        Mtx tmp;
        *d = q0[i].Lerp(q1[i], t);
        if (o->extra && o->extra->on[i]) {
            Quat e;
            e.SetEuler(o->extra->turn[i].x, o->extra->turn[i].y, o->extra->turn[i].z);
            Quat inv(*out);
            Quat root(inv);
            inv.Conjugate();
            out[i] = out[i] * inv * e * root;
        }
        fn_8007b6d8(d, &o->bones[i]);
        o->bones[i].Translate(o->anim->bones[i].pos);
        fn_8007b548(&tmp, &o->bones[o->anim->bones[i].parent], &o->bones[i]);
        o->bones[i] = tmp;
    }
    o->min.Set(1000.0f, 1000.0f, 1000.0f);
    o->max.Set(-1000.0f, -1000.0f, -1000.0f);
    AnimPlayer_GrowBounds(o, o->bones);
    if (o->extra) {
        for (i = 0; i < o->anim->count; i++) {
            V3 pos = o->bones[i].Pos();
            o->bones[i].Scale(o->extra->scale[i]);
            o->bones[i].m[0][3] = pos.x;
            o->bones[i].m[1][3] = pos.y;
            o->bones[i].m[2][3] = pos.z;
            o->bones[i].m[3][3] = 1.0f;
        }
    }
}
