/* 801a89a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a89a8; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The member names of the particle system are the keywords of the particle files, read into the same offsets by 0x8009d200 (EMITTER) and
   0x8009d79c (PARTICLE, which starts at +0x78). 0x80066cd0 loads the systems with 0x8009cc08 and passes the list on through 0x80192a3c.
   uv: 0x8019a8f8 writes the cell of the picture, the four texel bytes that 0x80220e98 draws. texture_slot: 0x80220e98 loads a GX texture with this number, after 0x800a94d8 has put it into the sprite page (+0x190). */
//CPP
#include "match/ctx.h"

/* Fills the samples of one clip of a sampled particle effect: one run of samples per particle, with its motion, size,
   colour, picture and the box that holds it all. Names not listed above are guesses.
   Xbox twin 0x55350: p.y_size.justification read once per particle (0x55513); Take adds n to +4, reads it back and subtracts n
   (0x554d0..0x554de); move = speed * (1/60), loss = move * drag, speed -= loss, pos += move - loss (0x55ee5..0x55f46);
   position stored as pos - old, then old = pos (0x56239); the box is widened axis by axis (0x56c22 on).
   The table's set(n) is that of the matched caller 801aa1e0. operator* with a const reference as in matched 801f4210.
   Grey: that reference (Xbox passes the value), and the target type of each To<T>, taken from the field it is stored in. */

typedef unsigned short u16;
/* one row of random numbers for a particle, made by fn_801a855c */
struct Picks {
    int start_air_resist, end_air_resist, start_density, end_density, start_rgb, end_rgb, start_alpha, end_alpha,
        start_x_size, end_x_size, start_y_size, end_y_size, start_rotation_speed, end_rotation_speed, rotation, velocity;
};
extern "C" void fn_80268d78(void *);
inline void operator delete[](void *p) { fn_80268d78(p); }
/* what fn_801a855c returns through a hidden pointer (addi r3,r1,8 at 801a8a5c) */
extern "C" void *fn_80268b30(u32, char *, const char *, int, int);
extern "C" char D_8032eab8[];
inline void *operator new[](unsigned long s) { return fn_80268b30(s, D_8032eab8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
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
    u32 uv;
    Colour colour;
    u8 angle;
    u8 air_resist;
    char p1a[6];
};
struct Texture { char p0[0x14]; u16 texture_slot; char p16[6]; };
struct Clip {
    char p0[0x32];
    u16 texture_slot;
    char p34[0x10];
};
struct SampledEffect {
    u16 clips;
    u16 indices;
    u16 samples;
    char p6[6];
    Clip *clip;
    u16 *index;
    Sample *sample;
    Texture *texture;
    u16 Take(u16 n) { samples += n; return samples - n; }
};
struct Lifetime { float min, max; };
struct Rotation {
    u8 min_start, max_start;
    float min_start_speed, max_start_speed, min_end_speed, max_end_speed;
    float begin, finish;
    u8 both_signs;
};
struct Density { float min_start, max_start, min_end, max_end, begin, finish; };
struct Rgb {
    u8 min_start[3], max_start[3], min_end[3], max_end[3];
    float begin, finish;
};
struct Alpha {
    u8 min_start, max_start, min_end, max_end;
    float begin, finish;
    float fadein_time;
};
struct Size {
    u16 min_start, max_start, min_end, max_end;
    float begin, finish;
    int justification;
};
struct AirResist {
    u8 min_start, max_start, min_end, max_end;
    float begin, finish;
};
/* a particle system; the PARTICLE block starts at +0x78 */
struct Recipe {
    char p0[0x7e];
    u16 texture;
    float rate;
    int firstFrame, lastFrame;
    int play;    /* 1 animnormal, 2 animrandom, 3 animpingpong */
    int min_frame, max_frame;
    char p98[0xa0 - 0x98];
    Lifetime lifetime;
    Rotation rotation;
    Vec4 min_velocity, max_velocity;
    Density density;
    Rgb rgb;
    Alpha alpha;
    Size x_size, y_size;
    AirResist air_resist;
};
extern "C" {
extern int sda_m6630;
float fn_80012ad0(const float &);
double fn_802d187c(double);
int fn_80206140(int *, int, int);
void fn_8019a8f8(Texture *, int, u32 *);
PickTable fn_801a855c(SampledEffect *, const Recipe &, u16);
void fn_801a9f4c(Clip *, u16, u16, const Space &);
float fn_801aaf0c(u8, u8, float, float, float);
float fn_801aafbc(u16, u16, float, float, float);
float fn_801ab06c(float, float, float, float, float);
void fn_801a89a8(SampledEffect *e, int n, const Recipe &p, u16 count);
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
    return To<u16>(fn_801aafbc(from, to, t, start, end));
}
static inline int Floor(float v) { return To<int>(fn_802d187c(v)); }
void fn_801a89a8(SampledEffect *e, int n, const Recipe &p, u16 count) {
    PickTable table = fn_801a855c(e, p, count);
    float lifeLow = p.lifetime.min;
    float lifeHigh = p.lifetime.max;
    Texture *texture = &e->texture[p.texture];
    float fadeIn = p.alpha.fadein_time;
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
        int kind = p.y_size.justification;
        Vec4 gain = (p.max_velocity - p.min_velocity) * (1.0f / (float)count) * (float)table.item[i].velocity;
        Vec4 speed = p.min_velocity + gain;
        float angle = ((float)p.rotation.max_start - (float)p.rotation.min_start) / (float)count * (float)table.item[i].rotation + (float)p.rotation.min_start;
        u16 oldHeight = 0;
        Colour from = { 0 };
        from.r = Pick(p.rgb.min_start[0], p.rgb.max_start[0], table.item[i].start_rgb, count);
        from.g = Pick(p.rgb.min_start[1], p.rgb.max_start[1], table.item[i].start_rgb, count);
        from.b = Pick(p.rgb.min_start[2], p.rgb.max_start[2], table.item[i].start_rgb, count);
        from.a = Pick(p.alpha.min_start, p.alpha.max_start, table.item[i].start_alpha, count);
        Colour to = { 0 };
        to.r = Pick(p.rgb.min_end[0], p.rgb.max_end[0], table.item[i].end_rgb, count);
        to.g = Pick(p.rgb.min_end[1], p.rgb.max_end[1], table.item[i].end_rgb, count);
        to.b = Pick(p.rgb.min_end[2], p.rgb.max_end[2], table.item[i].end_rgb, count);
        to.a = Pick(p.alpha.min_end, p.alpha.max_end, table.item[i].end_alpha, count);
        float time = 0.0f;
        int frame = 0;
        bool playing = p.play != 0;
        bool back = false;
        if (p.play == 2) frame = fn_80206140(&sda_m6630, p.firstFrame, p.lastFrame);
        int still = p.min_frame;
        if (p.min_frame != p.max_frame) still = fn_80206140(&sda_m6630, p.min_frame, p.max_frame);
        float dragFrom = (float)(p.air_resist.max_start - p.air_resist.min_start) / (float)count * (float)table.item[i].start_air_resist + (float)p.air_resist.min_start;
        float dragTo = (float)(p.air_resist.max_end - p.air_resist.min_end) / (float)count * (float)table.item[i].end_air_resist + (float)p.air_resist.min_end;
        float weightFrom = (p.density.max_start - p.density.min_start) / (float)count * (float)table.item[i].start_density + p.density.min_start;
        float weightTo = (p.density.max_end - p.density.min_end) / (float)count * (float)table.item[i].end_density + p.density.min_end;
        float turnFrom = (p.rotation.max_start_speed - p.rotation.min_start_speed) / (float)count * (float)table.item[i].start_rotation_speed + p.rotation.min_start_speed;
        float turnTo = (p.rotation.max_end_speed - p.rotation.min_end_speed) / (float)count * (float)table.item[i].end_rotation_speed + p.rotation.min_end_speed;
        if (p.rotation.both_signs && (i & 1)) {
            turnFrom = -turnFrom;
            turnTo = -turnTo;
        }
        u16 widthFrom = PickShort(p.x_size.min_start, p.x_size.max_start, table.item[i].start_x_size, count);
        u16 widthTo = PickShort(p.x_size.min_end, p.x_size.max_end, table.item[i].end_x_size, count);
        u16 heightFrom = PickShort(p.y_size.min_start, p.y_size.max_start, table.item[i].start_y_size, count);
        u16 heightTo = PickShort(p.y_size.min_end, p.y_size.max_end, table.item[i].end_y_size, count);
        for (int j = 0; j < frames; j++) {
            Sample *s = sample++;
            float dt = 0.016666668f;
            float ramp = fn_801ab06c(dragFrom, dragTo, t, p.air_resist.begin, p.air_resist.finish);
            float weight = fn_801ab06c(weightFrom, weightTo, t, p.density.begin, p.density.finish);
            fall += dt * (0.16366667f * (0.0001f * (10000.0f - weight)));
            speed.y += fall;
            Vec4 move = speed * dt;
            Vec4 loss = move * (0.003921569f * (255.0f - ramp));
            speed -= loss;
            pos += move - loss;
            angle += fn_801ab06c(turnFrom, turnTo, t, p.rotation.begin, p.rotation.finish);
            s->angle = To<u8>(angle);
            u16 width = SizeAt(widthFrom, widthTo, t, p.x_size.begin, p.x_size.finish);
            u16 height = SizeAt(heightFrom, heightTo, t, p.y_size.begin, p.y_size.finish);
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
                fn_8019a8f8(texture, still, &s->uv);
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
                    fn_8019a8f8(texture, now, &s->uv);
                    break;
                }
                case 2: {  /* any frame */
                    int now = To<int>(time);
                    time += dt * p.rate;
                    if (now != To<int>(time)) frame = fn_80206140(&sda_m6630, p.firstFrame, p.lastFrame);
                    fn_8019a8f8(texture, frame, &s->uv);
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
                    fn_8019a8f8(texture, now, &s->uv);
                    break;
                }
                }
            }
            s->colour.r = To<u8>(fn_801aaf0c(from.r, to.r, t, p.rgb.begin, p.rgb.finish));
            s->colour.g = To<u8>(fn_801aaf0c(from.g, to.g, t, p.rgb.begin, p.rgb.finish));
            s->colour.b = To<u8>(fn_801aaf0c(from.b, to.b, t, p.rgb.begin, p.rgb.finish));
            s->air_resist = To<u8>(fn_801ab06c(dragFrom, dragTo, t, p.air_resist.begin, p.air_resist.finish));
            if (t > fadeIn) s->colour.a = To<u8>(fn_801aaf0c(from.a, to.a, t, p.alpha.begin, p.alpha.finish));
            else s->colour.a = s->colour.a = To<u8>(fn_801aaf0c(0, from.a, t, 0.0f, fadeIn)); /* the DOL stores it twice: stb at words 1224, 1225 */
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
                    Vec4(maxX + fn_80012ad0(minX), maxY + fn_80012ad0(minY), maxZ + fn_80012ad0(minZ)));
        fn_801a9f4c(&e->clip[n], first, frames, space);
        e->clips++;
    }
    Clip &clip = e->clip[n];
    clip.texture_slot = texture->texture_slot;
    table.set(0);
}
