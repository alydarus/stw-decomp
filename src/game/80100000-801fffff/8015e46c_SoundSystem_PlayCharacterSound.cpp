/* 8015e46c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_PlayCharacterSound */
//CPP
#include "match/ctx.h"

extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    f32 Length() const { return Sqrt(x * x + y * y + z * z); }
    f32 Distance(const V4 &b) const { return (*this - b).Length(); }
};
struct M44 { f32 m[4][4]; V4 Position() const { return V4(m[0][3], m[1][3], m[2][3]); } };
struct Skeleton { char p[4]; int count; char p8[0x624 - 8]; u8 rootBone; char p625[0x62a - 0x625]; u8 headBone; };
extern "C" M44 D_803a8af8, D_8044ac18;
struct Character { char p0[0x14]; V4 pos; char p24[0xc4 - 0x24]; int type; char pc8[0x188 - 0xc8]; Skeleton *skeleton; M44 *bone; char p190[0x233 - 0x190]; u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b8 : 1;
    const M44 &Head() const {
        if (skeleton == 0) return D_803a8af8;
        int k = skeleton->headBone; if (k >= skeleton->count) k = skeleton->rootBone; return bone[(u8)k];
    }
};
struct Sound { char p[0x18]; f32 volume; f32 x1c; f32 range_squared; char p24[0x2c - 0x24]; f32 falloff; char p30[0x38 - 0x30]; f32 stream_full_volume; };    /* 8017ef58 */
struct Node { Sound *sound; int x4; Node *next; };
struct List { Node *first; int x4; u8 count; u8 Count() const { return count; } Node *First() const { return first; } };
struct Entry { List list; };
extern "C" int sda13_m6630;
extern "C" int Rng_int(int *, int);
struct Table { u16 x0; u16 columns; Entry *entry;
    Sound *Pick(int row, int col) {
        int r = Rng_int(&sda13_m6630, entry[row * columns + col].list.Count() - 1);
        Node *n = entry[row * columns + col].list.First();
        int i = 0;
        while (n) { if (i == r) return n->sound; n = n->next; i++; }
        return 0;
    }
};
struct Request { u32 id; u8 b80 : 1, b40 : 1, b20 : 1; char p5[0xc - 5]; Sound *sound; int stream; f32 stream_volume; char p18[4]; f32 volume; f32 falloff; f32 range_squared; };
struct Player { virtual void d0(); virtual void d1(); virtual void d2(); virtual void Play(const V4 *, const Character *); int x4; Request *request; };
extern "C" u8 sda13_m6cbd;
extern "C" Table sda13_m6e20, sda13_m6e28;
extern "C" Request *sda13_m6d7c;
extern "C" Player *sda13_m6d78;
extern "C" void SoundSystem_StartPooled3D(Sound *, const V4 *, const Character *);

// snd: the DOL copies the incoming id (r4) into r31 only after the enable-flag test (mr r31,r4 at +0x24) and still
// compares the incoming r4 at +0xcc, so the id that may be replaced by 0xd is a separate local copy.
extern "C" void SoundSystem_PlayCharacterSound(const Character *c, u32 snd0, int type)
{
    if (!sda13_m6cbd) return;
    u32 snd = snd0;
    if (!c) return;
    int t;
    if (type >= 0) t = type; else t = c->type;
    V4 pos;
    switch (t) {
    case 0x44: case 0x45: pos = c->Head().Position(); break;
    default: pos = c->pos; break;
    }
    if (snd == 0x11) {
        if (c->b8) return;
        if (sda13_m6e20.Pick(t, 0xd)) snd = 0xd;
    }
    if (snd < 0xf) {
        Sound *s = sda13_m6e20.Pick(t, snd);
        if (!s) return;
        sda13_m6d7c->id = 0x80000000 | ((t << 16) + snd);
        sda13_m6d7c->b20 = 0;
        sda13_m6d7c->b80 = 1;
        sda13_m6d7c->sound = s;
        sda13_m6d7c->stream = 3;
        sda13_m6d7c->volume = s->volume;
        sda13_m6d7c->falloff = s->falloff;
        sda13_m6d7c->stream_volume = s->stream_full_volume;
        sda13_m6d7c->range_squared = s->range_squared;
        if (s->falloff != 0.0f) {
            f32 v = s->volume; f32 len = D_8044ac18.Position().Distance(pos); sda13_m6d7c->volume = v - len * s->falloff;
        }
        sda13_m6d78->request = sda13_m6d7c;
        sda13_m6d78->Play(&pos, c);
    } else {
        Sound *s = sda13_m6e28.Pick(t, snd - 0xf);
        if (s) SoundSystem_StartPooled3D(s, &pos, c);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, type, Shared_Character, char_type) && AT(Character, skeleton, Shared_Character, anim.skeleton) &&
    AT(Character, bone, Shared_Character, anim.bone_matrices) && AFTER(Character, p190, Shared_Character, flags233));
