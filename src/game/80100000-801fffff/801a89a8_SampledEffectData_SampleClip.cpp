/* 801a89a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectData_SampleClip */
//CPP
#include "match/ctx.h"

/* Fills the samples of one clip of a sampled particle effect: one run of samples per particle, with its motion, size,
   colour, picture and the box that holds it all. Names are ours: each member of Recipe is named after what this
   function makes of it (From/To at the start and end of a life, Low/High the range, Start/End the part of the life it takes);
   key is the one SpriteStore_AllocSprite 8019a390 looks for (801fe60c passes +0x14 of a sheet).
   Xbox twin 0x55350: p.anchor read once per particle (0x55513); Take adds n to +4, reads it back and subtracts n
   (0x554d0..0x554de); move = speed * (1/60), loss = move * drag, speed -= loss, pos += move - loss (0x55ee5..0x55f46);
   position stored as pos - old, then old = pos (0x56239); the box is widened axis by axis (0x56c22 on).
   The table's set(n) is that of the matched caller 801aa1e0. operator* with a const reference as in matched 801f4210.
   Grey: that reference (Xbox passes the value), and the target type of each To<T>, taken from the field it is stored in. */

typedef unsigned short u16;
/* one row of random numbers for a particle, made by SampledEffectData_MakePicks */
struct Picks {
    int dragFrom, dragTo, weightFrom, weightTo, colourFrom, colourTo, alphaFrom, alphaTo, widthFrom, widthTo, heightFrom, heightTo, spinFrom, spinTo, angle, speed;
};
extern "C" void Memory_Free(void *);
inline void operator delete[](void *p) { Memory_Free(p); }
/* what SampledEffectData_MakePicks returns through a hidden pointer (addi r3,r1,8 at 801a8a5c) */
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" { char D_8032eab8[] = "sampled_effects_data.cpp"; }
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
    u32 frame;        /* the picture: its rectangle on the sheet */
    Colour colour;
    u8 angle;
    u8 drag;
    char p1a[6];
};
struct Texture { char p0[0x14]; u16 key; char p16[6]; };
struct SampledClip {
    char p0[0x32];
    u16 textureKey;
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
    float spinFromLow, spinFromHigh, spinToLow, spinToHigh, spinStart, spinEnd;
    u8 alternateSpin;
    char pc5[3];
    Vec4 speedLow, speedHigh;
    float weightFromLow, weightFromHigh, weightToLow, weightToHigh, weightStart, weightEnd;
    u8 redFromLow, greenFromLow, blueFromLow, redFromHigh, greenFromHigh, blueFromHigh, redToLow, greenToLow, blueToLow, redToHigh, greenToHigh, blueToHigh;
    float colourStart, colourEnd;
    u8 alphaFromLow, alphaFromHigh, alphaToLow, alphaToHigh;
    float alphaStart, alphaEnd, fadeIn;
    u16 widthFromLow, widthFromHigh, widthToLow, widthToHigh;
    float widthStart, widthEnd;
    char p134[4];
    u16 heightFromLow, heightFromHigh, heightToLow, heightToHigh;
    float heightStart, heightEnd;
    int anchor;    /* 0 grows from the middle, 1 upwards, 2 downwards */
    u8 dragFromLow, dragFromHigh, dragToLow, dragToHigh;
    float dragStart, dragEnd;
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
    float fadeIn = p.fadeIn;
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
        int kind = p.anchor;
        Vec4 gain = (p.speedHigh - p.speedLow) * (1.0f / (float)count) * (float)table.item[i].speed;
        Vec4 speed = p.speedLow + gain;
        float angle = ((float)p.angleHigh - (float)p.angleLow) / (float)count * (float)table.item[i].angle + (float)p.angleLow;
        u16 oldHeight = 0;
        Colour from = { 0 };
        from.r = Pick(p.redFromLow, p.redFromHigh, table.item[i].colourFrom, count);
        from.g = Pick(p.greenFromLow, p.greenFromHigh, table.item[i].colourFrom, count);
        from.b = Pick(p.blueFromLow, p.blueFromHigh, table.item[i].colourFrom, count);
        from.a = Pick(p.alphaFromLow, p.alphaFromHigh, table.item[i].alphaFrom, count);
        Colour to = { 0 };
        to.r = Pick(p.redToLow, p.redToHigh, table.item[i].colourTo, count);
        to.g = Pick(p.greenToLow, p.greenToHigh, table.item[i].colourTo, count);
        to.b = Pick(p.blueToLow, p.blueToHigh, table.item[i].colourTo, count);
        to.a = Pick(p.alphaToLow, p.alphaToHigh, table.item[i].alphaTo, count);
        float time = 0.0f;
        int frame = 0;
        bool playing = p.play != 0;
        bool back = false;
        if (p.play == 2) frame = Rng_range(&sda_m6630, p.firstFrame, p.lastFrame);
        int still = p.frameLow;
        if (p.frameLow != p.frameHigh) still = Rng_range(&sda_m6630, p.frameLow, p.frameHigh);
        float dragFrom = (float)(p.dragFromHigh - p.dragFromLow) / (float)count * (float)table.item[i].dragFrom + (float)p.dragFromLow;
        float dragTo = (float)(p.dragToHigh - p.dragToLow) / (float)count * (float)table.item[i].dragTo + (float)p.dragToLow;
        float weightFrom = (p.weightFromHigh - p.weightFromLow) / (float)count * (float)table.item[i].weightFrom + p.weightFromLow;
        float weightTo = (p.weightToHigh - p.weightToLow) / (float)count * (float)table.item[i].weightTo + p.weightToLow;
        float turnFrom = (p.spinFromHigh - p.spinFromLow) / (float)count * (float)table.item[i].spinFrom + p.spinFromLow;
        float turnTo = (p.spinToHigh - p.spinToLow) / (float)count * (float)table.item[i].spinTo + p.spinToLow;
        if (p.alternateSpin && (i & 1)) {
            turnFrom = -turnFrom;
            turnTo = -turnTo;
        }
        u16 widthFrom = PickShort(p.widthFromLow, p.widthFromHigh, table.item[i].widthFrom, count);
        u16 widthTo = PickShort(p.widthToLow, p.widthToHigh, table.item[i].widthTo, count);
        u16 heightFrom = PickShort(p.heightFromLow, p.heightFromHigh, table.item[i].heightFrom, count);
        u16 heightTo = PickShort(p.heightToLow, p.heightToHigh, table.item[i].heightTo, count);
        for (int j = 0; j < frames; j++) {
            Sample *s = sample++;
            float dt = 0.016666668f;
            float ramp = Lerp_clamped_float(dragFrom, dragTo, t, p.dragStart, p.dragEnd);
            float weight = Lerp_clamped_float(weightFrom, weightTo, t, p.weightStart, p.weightEnd);
            fall += dt * (0.16366667f * (0.0001f * (10000.0f - weight)));
            speed.y += fall;
            Vec4 move = speed * dt;
            Vec4 loss = move * (0.003921569f * (255.0f - ramp));
            speed -= loss;
            pos += move - loss;
            angle += Lerp_clamped_float(turnFrom, turnTo, t, p.spinStart, p.spinEnd);
            s->angle = To<u8>(angle);
            u16 width = SizeAt(widthFrom, widthTo, t, p.widthStart, p.widthEnd);
            u16 height = SizeAt(heightFrom, heightTo, t, p.heightStart, p.heightEnd);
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
                SpriteSheet_GetFrameRect(texture, still, &s->frame);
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
                    SpriteSheet_GetFrameRect(texture, now, &s->frame);
                    break;
                }
                case 2: {  /* any frame */
                    int now = To<int>(time);
                    time += dt * p.rate;
                    if (now != To<int>(time)) frame = Rng_range(&sda_m6630, p.firstFrame, p.lastFrame);
                    SpriteSheet_GetFrameRect(texture, frame, &s->frame);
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
                    SpriteSheet_GetFrameRect(texture, now, &s->frame);
                    break;
                }
                }
            }
            s->colour.r = To<u8>(Lerp_clamped_u8(from.r, to.r, t, p.colourStart, p.colourEnd));
            s->colour.g = To<u8>(Lerp_clamped_u8(from.g, to.g, t, p.colourStart, p.colourEnd));
            s->colour.b = To<u8>(Lerp_clamped_u8(from.b, to.b, t, p.colourStart, p.colourEnd));
            s->drag = To<u8>(Lerp_clamped_float(dragFrom, dragTo, t, p.dragStart, p.dragEnd));
            if (t > fadeIn) s->colour.a = To<u8>(Lerp_clamped_u8(from.a, to.a, t, p.alphaStart, p.alphaEnd));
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
    clip.textureKey = texture->key;
    table.set(0);
}
