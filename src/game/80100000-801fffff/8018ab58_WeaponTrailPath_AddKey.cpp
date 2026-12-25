/* 8018ab58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponTrailPath_AddKey */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
/* ORIGINAL READS UNSET VALUE: w of a scaled Vec4 is never set, and the tangents receive it
   (stfs f7, 0x58(r3) at 0x8018ac90, stfs f7, 0x58(r8) at 0x8018ad8c, 0x68(r3) at 0x8018ada0, 0x68(r8) at 0x8018ae04) (fix for PC port) */
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4 &b) : x(b.x), y(b.y), z(b.z), w(b.w) {}
    Vec4 &operator=(const Vec4 &b) { x = b.x; y = b.y; z = b.z; w = b.w; return *this; }
    void operator*=(float k) { x *= k; y *= k; z *= k; }
};
static inline Vec4 operator-(const Vec4 &a, const Vec4 &b) { return Vec4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vec4 operator*(const Vec4 &a, float k) {
    float x = a.x * k, y = a.y * k, z = a.z * k, w;
    return Vec4(x, y, z, w);
}
template <class T, int N> struct Arr { T s[N]; T &operator[](int i) { return s[i]; } };
struct Key {
    u8 dirty; char p1[3];
    float start, end;
    Vec4 from, to, out, in;
    char p4c[0x6c - 0x4c];
    /* every change marks the key */
    void SetStart(float v) { start = v; dirty = 1; }
    void SetEnd(float v) { end = v; dirty = 1; }
    void SetFrom(const Vec4 &v) { from = v; dirty = 1; }
    void SetTo(const Vec4 &v) { to = v; dirty = 1; }
    void SetOut(const Vec4 &v) { out = v; dirty = 1; }
    void SetIn(const Vec4 &v) { in = v; dirty = 1; }
    Vec4 Slope(const Key &b) const { return (from - b.from) * (1.0f / (start - b.start)); }
};
struct Path {
    char p0[0x20];
    Arr<Key, 11> key;
    char p4c4[0x510 - 0x4c4];
    int count, next;
    int Before(int i) const { i--; if (i < 0) i = count - 1; return i; }
};
extern "C" { float sda13_m7da8 = 1.5f; }
extern "C" { float sda13_m7dac = 1.5f; }
extern "C" { float sda13_m7db0 = 1.5f; }
/* adds a key to the path and works out the tangents of the keys before it */
extern "C" void WeaponTrailPath_AddKey(Path *p, const Vec4 *pos, const float *time, u32 kind) {
    int i = p->next++;
    if (p->next >= p->count) p->next = 0;
    if (kind == 0) {
        Key &k = p->key[i];
        k.SetStart(*time);
        k.SetFrom(*pos);
    } else if (kind == 1) {
        Key &k = p->key[i];
        Key &b = p->key[i - 1];
        k.SetStart(*time);
        k.SetFrom(*pos);
        b.SetTo(*pos);
        b.SetEnd(*time);
        Vec4 slope = k.Slope(b);
        slope *= sda13_m7db0;
        b.SetOut(slope);
    } else {
        Key &k = p->key[i];
        int j = p->Before(i);
        Key &b = p->key[j];
        j = p->Before(j);
        Key &c = p->key[j];
        k.SetStart(*time);
        k.SetFrom(*pos);
        k.SetEnd(*time);
        b.SetTo(*pos);
        b.SetEnd(*time);
        Vec4 slope = k.Slope(c);
        slope *= sda13_m7dac;
        b.SetOut(slope);
        c.SetIn(slope);
        slope = k.Slope(b);
        slope *= sda13_m7da8;
        b.SetIn(slope);
    }
}
