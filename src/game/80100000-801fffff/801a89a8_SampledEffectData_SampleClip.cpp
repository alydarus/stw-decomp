/* 801a89a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectData_SampleClip */
//CPP
#include "match/ctx.h"

/* Fills the samples of one clip of a sampled particle effect: one run of samples per particle, with its motion, size,
   colour, picture and the box that holds it all. Names are guesses.
   Xbox twin 0x55350: p.x148 read once per particle (0x55513); Take adds n to +4, reads it back and subtracts n
   (0x554d0..0x554de); move = speed * (1/60), loss = move * drag, speed -= loss, pos += move - loss (0x55ee5..0x55f46);
   position stored as pos - old, then old = pos (0x56239); the box is widened axis by axis (0x56c22 on).
   The table's set(n) is that of the matched caller 801aa1e0. operator* with a const reference as in matched 801f4210.
   Grey: that reference (Xbox passes the value), and the target type of each To<T>, taken from the field it is stored in. */

typedef unsigned short u16;
/* one row of random numbers for a particle, made by SampledEffectData_MakePicks */
struct Picks {
    int x0, x4, x8, xc, x10, x14, x18, x1c, x20, x24, x28, x2c, x30, x34, x38, x3c;
};
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
/* what SampledEffectData_MakePicks returns through a hidden pointer (addi r3,r1,8 at 801a8a5c) */
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" char D_8032eab8[];
inline void *operator new[](unsigned long s) { return Memory_Alloc(s, D_8032eab8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct PickTable {
    Picks *item;
    PickTable(const PickTable &t) : item(t.item) {}
    void set(u32 n) { if (item) { delete[] item; item = 0; } if (n) item = new Picks[n]; }
};
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    Vec4 operator-(const Vec4 &v) const { return Vec4(x - v.x, y - v.y, z - v.z); }
    Vec4 &operator-=(const Vec4 &v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    Vec4 &operator+=(const Vec4 &v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vec4 operator+(const Vec4 &v) const { return Vec4(x + v.x, y + v.y, z + v.z); }
    Vec4 operator*(const float &k) const { return Vec4(x * k, y * k, z * k); }
};
struct Space {
    Vec4 low;
    Vec4 high;
    /* ORIGINAL READS UNSET VALUE: the w of both corners is never set but is copied here
       (DOL words 1313 and 1316: lfs from 0x2cc(r1) and 0x2c8(r1), never written). Set it to 0 in the PC port. */
    Space(const Vec4 &l, const Vec4 &h) : low(l), high(h) {}
};
struct Colour { u8 r, g, b, a; };
struct Sample {
    float x, y, z;
    u32 size;
    u32 x10;
    Colour colour;
    u8 angle;
    u8 x19;
    char p1a[6];
};
struct Texture { char p0[0x14]; u16 x14; char p16[6]; };
struct SampledClip {
    char p0[0x32];
    u16 x32;
    char p34[0x10];
};
struct SampledEffect {
    u16 clips;
    u16 indices;
    u16 samples;
    char p6[6];
    SampledClip *clip;
    u16 *index;
    Sample *sample;
    Texture *texture;
    u16 Take(u16 n) { samples += n; return samples - n; }
};
struct Recipe {
    char p0[0x7e];
    u16 texture;
    float rate;
    int firstFrame, lastFrame;
    int play;
    int frameLow, frameHigh;
    char p98[0xa0 - 0x98];
    float lifeLow, lifeHigh;
    u8 angleLow, angleHigh;
    char paa[2];
    float xac, xb0, xb4, xb8, xbc, xc0;
    u8 xc4;
    char pc5[3];
    Vec4 speedLow, speedHigh;
    float xe8, xec, xf0, xf4, xf8, xfc;
    u8 x100, x101, x102, x103, x104, x105, x106, x107, x108, x109, x10a, x10b;
    float x10c, x110;
    u8 x114, x115, x116, x117;
    float x118, x11c, x120;
    u16 x124, x126, x128, x12a;
    float x12c, x130;
    char p134[4];
    u16 x138, x13a, x13c, x13e;
    float x140, x144;
    int x148;
    u8 x14c, x14d, x14e, x14f;
    float x150, x154;
};
extern "C" {
extern int sda_m6630;
float fabsf_ptr(const float &);
double floor(double);
int Rng_range(int *, int, int);
void SpriteSheet_GetFrameRect(Texture *, int, u32 *);
PickTable SampledEffectData_MakePicks(SampledEffect *, const Recipe &, u16);
void AddBox__11SampledClipFUsUsRC5Space(SampledClip *, u16, u16, const Space &);
float Lerp_clamped_u8(u8, u8, float, float, float);
float Lerp_clamped_u16(u16, u16, float, float, float);
float Lerp_clamped_float(float, float, float, float, float);
void SampleClip__17SampledEffectDataFiP3EntUs(SampledEffect *e, int n, const Recipe &p, u16 count);
}
/* the game's own float-to-integer function, the To<T> of the exact 80260574: Xbox 0x55350 has its hand-written fnstcw /
   or 0xc00 / fistp block at every conversion below (0x555f5 .. 0x56ad2); Round() has only fistp there (0x55472, 0x55489) */
template <class T> inline T To(float x) { return (T)(int)x; }
static inline int Round(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
/* the value that belongs to pick 0..count-1 of the range low..high */
static inline u8 Pick(const u8 &low, const u8 &high, int pick, u16 count) {
    float step = ((float)high - (float)low) / (float)count;
    return To<u8>(step * (float)pick + (float)low);
}
static inline u16 PickShort(const u16 &low, const u16 &high, int pick, u16 count) {
    float step = (float)(high - low) / (float)count;
    return To<u16>(step * (float)pick + (float)low);
}
/* the size at time t, as the whole number the sample keeps */
static inline u16 SizeAt(u16 from, u16 to, float t, float start, float end) {
    return To<u16>(Lerp_clamped_u16(from, to, t, start, end));
}
static inline int Floor(float v) { return To<int>(floor(v)); }
void SampleClip__17SampledEffectDataFiP3EntUs(SampledEffect *e, int n, const Recipe &p, u16 count) {
    PickTable table = SampledEffectData_MakePicks(e, p, count);
    float lifeLow = p.lifeLow;
    float lifeHigh = p.lifeHigh;
    Texture *texture = &e->texture[p.texture];
    float fadeIn = p.x120;
    float minX = 3.4028235e38f, minY = 3.4028235e38f, minZ = 3.4028235e38f;
    float maxX = -3.4028235e38f, maxY = -3.4028235e38f, maxZ = -3.4028235e38f;
    float maxWidth = -3.4028235e38f, maxHeight = -3.4028235e38f;
    for (u16 i = 0; i < count; i++) {
        u16 low = Round(lifeLow * 60.0f);
        u16 high = Round(lifeHigh * 60.0f);
        u16 frames = low + i * (high - low) / count;
        u16 first = e->Take(frames);
        Sample *sample = &e->sample[first];
        float fall = 0.0f;
        float t = 0.0f;
        Vec4 pos(0.0f, 0.0f, 0.0f);
        Vec4 old(0.0f, 0.0f, 0.0f);
        int kind = p.x148;
        Vec4 gain = (p.speedHigh - p.speedLow) * (1.0f / (float)count) * (float)table.item[i].x3c;
        Vec4 speed = p.speedLow + gain;
        float angle = ((float)p.angleHigh - (float)p.angleLow) / (float)count * (float)table.item[i].x38 + (float)p.angleLow;
        u16 oldHeight = 0;
        Colour from = { 0 };
        from.r = Pick(p.x100, p.x103, table.item[i].x10, count);
        from.g = Pick(p.x101, p.x104, table.item[i].x10, count);
        from.b = Pick(p.x102, p.x105, table.item[i].x10, count);
        from.a = Pick(p.x114, p.x115, table.item[i].x18, count);
        Colour to = { 0 };
        to.r = Pick(p.x106, p.x109, table.item[i].x14, count);
        to.g = Pick(p.x107, p.x10a, table.item[i].x14, count);
        to.b = Pick(p.x108, p.x10b, table.item[i].x14, count);
        to.a = Pick(p.x116, p.x117, table.item[i].x1c, count);
        float time = 0.0f;
        int frame = 0;
        bool playing = p.play != 0;
        bool back = false;
        if (p.play == 2) frame = Rng_range(&sda_m6630, p.firstFrame, p.lastFrame);
        int still = p.frameLow;
        if (p.frameLow != p.frameHigh) still = Rng_range(&sda_m6630, p.frameLow, p.frameHigh);
        float dragFrom = (float)(p.x14d - p.x14c) / (float)count * (float)table.item[i].x0 + (float)p.x14c;
        float dragTo = (float)(p.x14f - p.x14e) / (float)count * (float)table.item[i].x4 + (float)p.x14e;
        float weightFrom = (p.xec - p.xe8) / (float)count * (float)table.item[i].x8 + p.xe8;
        float weightTo = (p.xf4 - p.xf0) / (float)count * (float)table.item[i].xc + p.xf0;
        float turnFrom = (p.xb0 - p.xac) / (float)count * (float)table.item[i].x30 + p.xac;
        float turnTo = (p.xb8 - p.xb4) / (float)count * (float)table.item[i].x34 + p.xb4;
        if (p.xc4 && (i & 1)) {
            turnFrom = -turnFrom;
            turnTo = -turnTo;
        }
        u16 widthFrom = PickShort(p.x124, p.x126, table.item[i].x20, count);
        u16 widthTo = PickShort(p.x128, p.x12a, table.item[i].x24, count);
        u16 heightFrom = PickShort(p.x138, p.x13a, table.item[i].x28, count);
        u16 heightTo = PickShort(p.x13c, p.x13e, table.item[i].x2c, count);
        for (int j = 0; j < frames; j++) {
            Sample *s = sample++;
            float dt = 0.016666668f;
            float ramp = Lerp_clamped_float(dragFrom, dragTo, t, p.x150, p.x154);
            float weight = Lerp_clamped_float(weightFrom, weightTo, t, p.xf8, p.xfc);
            fall += dt * (0.16366667f * (0.0001f * (10000.0f - weight)));
            speed.y += fall;
            Vec4 move = speed * dt;
            Vec4 loss = move * (0.003921569f * (255.0f - ramp));
            speed -= loss;
            pos += move - loss;
            angle += Lerp_clamped_float(turnFrom, turnTo, t, p.xbc, p.xc0);
            s->angle = To<u8>(angle);
            u16 width = SizeAt(widthFrom, widthTo, t, p.x12c, p.x130);
            u16 height = SizeAt(heightFrom, heightTo, t, p.x140, p.x144);
            float shift = 0.0f;
            if (kind == 1) shift = 0.005f * ((float)height - (float)oldHeight);
            else if (kind == 2) shift = -(0.005f * ((float)height - (float)oldHeight));
            pos.y += shift;
            oldHeight = height;
            Vec4 step = pos - old;
            s->x = step.x;
            s->y = step.y;
            s->z = step.z;
            old = pos;
            s->size &= 0xffff;
            s->size |= width << 16;
            s->size &= 0xffff0000;
            s->size |= height;
            if (!playing) {
                SpriteSheet_GetFrameRect(texture, still, &s->x10);
            } else {
                switch (p.play) {
                case 1: {  /* round and round */
                    int now;
                    time += dt * p.rate;
                    now = To<int>(time);
                    if (now > p.lastFrame) {
                        time += (float)p.firstFrame - (float)now;
                        now = To<int>(time);
                    }
                    SpriteSheet_GetFrameRect(texture, now, &s->x10);
                    break;
                }
                case 2: {  /* any frame */
                    int now = To<int>(time);
                    time += dt * p.rate;
                    if (now != To<int>(time)) frame = Rng_range(&sda_m6630, p.firstFrame, p.lastFrame);
                    SpriteSheet_GetFrameRect(texture, frame, &s->x10);
                    break;
                }
                case 3: {  /* there and back */
                    int now;
                    float step = dt * p.rate;
                    if (back) {
                        time -= step;
                        now = Floor(time);
                        if (now < p.firstFrame) {
                            time = (float)(p.firstFrame + 1) + ((float)p.firstFrame - time);
                            now = Floor(time);
                            back = !back;
                        }
                    } else {
                        time += step;
                        now = Floor(time);
                        if (now > p.lastFrame) {
                            time = (float)p.lastFrame + ((float)(p.lastFrame + 1) - time);
                            now = Floor(time);
                            back = !back;
                        }
                    }
                    SpriteSheet_GetFrameRect(texture, now, &s->x10);
                    break;
                }
                }
            }
            s->colour.r = To<u8>(Lerp_clamped_u8(from.r, to.r, t, p.x10c, p.x110));
            s->colour.g = To<u8>(Lerp_clamped_u8(from.g, to.g, t, p.x10c, p.x110));
            s->colour.b = To<u8>(Lerp_clamped_u8(from.b, to.b, t, p.x10c, p.x110));
            s->x19 = To<u8>(Lerp_clamped_float(dragFrom, dragTo, t, p.x150, p.x154));
            if (t > fadeIn) s->colour.a = To<u8>(Lerp_clamped_u8(from.a, to.a, t, p.x118, p.x11c));
            else s->colour.a = s->colour.a = To<u8>(Lerp_clamped_u8(0, from.a, t, 0.0f, fadeIn)); /* the DOL stores it twice: stb at words 1224, 1225 */
            if ((float)width > maxWidth) maxWidth = (float)width;
            if ((float)height > maxHeight) maxHeight = (float)height;
            if (pos.x < minX) minX = pos.x;
            if (pos.x > maxX) maxX = pos.x;
            if (pos.y < minY) minY = pos.y;
            if (pos.y > maxY) maxY = pos.y;
            if (pos.z < minZ) minZ = pos.z;
            if (pos.z > maxZ) maxZ = pos.z;
            t += 1.0f / (float)frames;
        }
        minX -= 0.005f * (0.5f * maxWidth);
        maxX += 0.005f * (0.5f * maxWidth);
        minY -= 0.005f * (0.5f * maxHeight);
        maxY += 0.005f * (0.5f * maxHeight);
        minZ -= 0.005f * (0.5f * maxWidth);
        maxZ += 0.005f * (0.5f * maxWidth);
        Space space(Vec4(minX, minY, minZ),
                    Vec4(maxX + fabsf_ptr(minX), maxY + fabsf_ptr(minY), maxZ + fabsf_ptr(minZ)));
        AddBox__11SampledClipFUsUsRC5Space(&e->clip[n], first, frames, space);
        e->clips++;
    }
    SampledClip &clip = e->clip[n];
    clip.x32 = texture->x14;
    table.set(0);
}
