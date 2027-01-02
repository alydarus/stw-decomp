/* 801a89a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectData_SampleClip; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* Works out a particle effect in advance: the whole life of every particle, step by step (60 a second), is calculated once and only played back later. */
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
enum { ANCHOR_BOTTOM = 1, ANCHOR_TOP = 2 };                     /* Recipe::anchor; 0 the middle */
enum { PLAY_LOOP = 1, PLAY_RANDOM = 2, PLAY_BACK_AND_FORTH = 3 };   /* Recipe::play; 0 one picture for the whole life */
#define STEPS_A_SECOND 60.0f
#define SIZE_UNIT 0.005f            /* from the size of a sprite to a length in the level, as this function counts */
#define HIGHEST 3.4028235e38f
void SampleClip__17SampledEffectDataFiP3EntUs(SampledEffect *effect, int clipNumber, const Recipe &recipe, u16 count) {
    PickTable table = SampledEffectData_MakePicks(effect, recipe, count);
    float lifeLow = recipe.lifeLow;
    float lifeHigh = recipe.lifeHigh;
    Texture *texture = &effect->texture[recipe.texture];
    float fadeIn = recipe.fadeIn;
    float minX = HIGHEST, minY = HIGHEST, minZ = HIGHEST;
    float maxX = -HIGHEST, maxY = -HIGHEST, maxZ = -HIGHEST;
    float maxWidth = -HIGHEST, maxHeight = -HIGHEST;
    for (u16 i = 0; i < count; i++) {
        /* lives of even length differences from the shortest to the longest; everything else is shuffled by the table of picks */
        u16 fewest = Round(lifeLow * STEPS_A_SECOND);
        u16 most = Round(lifeHigh * STEPS_A_SECOND);
        u16 frames = fewest + i * (most - fewest) / count;
        u16 first = effect->Take(frames);
        Sample *sample = &effect->sample[first];
        float fall = 0.0f;
        float age = 0.0f;
        Vec4 pos(0.0f, 0.0f, 0.0f);
        Vec4 oldPos(0.0f, 0.0f, 0.0f);
        int anchor = recipe.anchor;
        Vec4 extraSpeed = (recipe.speedHigh - recipe.speedLow) * (1.0f / (float)count) * (float)table.item[i].speed;
        Vec4 speed = recipe.speedLow + extraSpeed;
        float angle = ((float)recipe.angleHigh - (float)recipe.angleLow) / (float)count * (float)table.item[i].angle + (float)recipe.angleLow;
        u16 oldHeight = 0;
        Colour colourFrom = { 0 };
        colourFrom.r = Pick(recipe.redFromLow, recipe.redFromHigh, table.item[i].colourFrom, count);
        colourFrom.g = Pick(recipe.greenFromLow, recipe.greenFromHigh, table.item[i].colourFrom, count);
        colourFrom.b = Pick(recipe.blueFromLow, recipe.blueFromHigh, table.item[i].colourFrom, count);
        colourFrom.a = Pick(recipe.alphaFromLow, recipe.alphaFromHigh, table.item[i].alphaFrom, count);
        Colour colourTo = { 0 };
        colourTo.r = Pick(recipe.redToLow, recipe.redToHigh, table.item[i].colourTo, count);
        colourTo.g = Pick(recipe.greenToLow, recipe.greenToHigh, table.item[i].colourTo, count);
        colourTo.b = Pick(recipe.blueToLow, recipe.blueToHigh, table.item[i].colourTo, count);
        colourTo.a = Pick(recipe.alphaToLow, recipe.alphaToHigh, table.item[i].alphaTo, count);
        float frameTime = 0.0f;
        int frame = 0;
        bool playing = recipe.play != 0;
        bool back = false;
        if (recipe.play == PLAY_RANDOM) frame = Rng_range(&sda_m6630, recipe.firstFrame, recipe.lastFrame);
        int stillFrame = recipe.frameLow;
        if (recipe.frameLow != recipe.frameHigh) stillFrame = Rng_range(&sda_m6630, recipe.frameLow, recipe.frameHigh);
        float dragFrom = (float)(recipe.dragFromHigh - recipe.dragFromLow) / (float)count * (float)table.item[i].dragFrom + (float)recipe.dragFromLow;
        float dragTo = (float)(recipe.dragToHigh - recipe.dragToLow) / (float)count * (float)table.item[i].dragTo + (float)recipe.dragToLow;
        float weightFrom = (recipe.weightFromHigh - recipe.weightFromLow) / (float)count * (float)table.item[i].weightFrom + recipe.weightFromLow;
        float weightTo = (recipe.weightToHigh - recipe.weightToLow) / (float)count * (float)table.item[i].weightTo + recipe.weightToLow;
        float spinFrom = (recipe.spinFromHigh - recipe.spinFromLow) / (float)count * (float)table.item[i].spinFrom + recipe.spinFromLow;
        float spinTo = (recipe.spinToHigh - recipe.spinToLow) / (float)count * (float)table.item[i].spinTo + recipe.spinToLow;
        if (recipe.alternateSpin && (i & 1)) {
            spinFrom = -spinFrom;
            spinTo = -spinTo;
        }
        u16 widthFrom = PickShort(recipe.widthFromLow, recipe.widthFromHigh, table.item[i].widthFrom, count);
        u16 widthTo = PickShort(recipe.widthToLow, recipe.widthToHigh, table.item[i].widthTo, count);
        u16 heightFrom = PickShort(recipe.heightFromLow, recipe.heightFromHigh, table.item[i].heightFrom, count);
        u16 heightTo = PickShort(recipe.heightToLow, recipe.heightToHigh, table.item[i].heightTo, count);
        for (int step = 0; step < frames; step++) {
            Sample *out = sample++;
            /* motion: with the weight 10000 it neither rises nor falls, lighter it rises faster and faster, heavier it falls; the drag takes a part of the speed */
            float dt = 0.016666668f;
            float dragNow = Lerp_clamped_float(dragFrom, dragTo, age, recipe.dragStart, recipe.dragEnd);
            float weight = Lerp_clamped_float(weightFrom, weightTo, age, recipe.weightStart, recipe.weightEnd);
            fall += dt * (0.16366667f * (0.0001f * (10000.0f - weight)));
            speed.y += fall;
            Vec4 move = speed * dt;
            Vec4 loss = move * (0.003921569f * (255.0f - dragNow));
            speed -= loss;
            pos += move - loss;
            angle += Lerp_clamped_float(spinFrom, spinTo, age, recipe.spinStart, recipe.spinEnd);
            out->angle = To<u8>(angle);
            u16 width = SizeAt(widthFrom, widthTo, age, recipe.widthStart, recipe.widthEnd);
            u16 height = SizeAt(heightFrom, heightTo, age, recipe.heightStart, recipe.heightEnd);
            /* one edge stays in place while the height changes */
            float shift = 0.0f;
            if (anchor == ANCHOR_BOTTOM) shift = SIZE_UNIT * ((float)height - (float)oldHeight);
            else if (anchor == ANCHOR_TOP) shift = -(SIZE_UNIT * ((float)height - (float)oldHeight));
            pos.y += shift;
            oldHeight = height;
            /* stored as the way since the last step */
            Vec4 way = pos - oldPos;
            out->x = way.x;
            out->y = way.y;
            out->z = way.z;
            oldPos = pos;
            out->size &= 0xffff;
            out->size |= width << 16;
            out->size &= 0xffff0000;
            out->size |= height;
            /* which picture of the sheet */
            if (!playing) {
                SpriteSheet_GetFrameRect(texture, stillFrame, &out->frame);
            } else {
                switch (recipe.play) {
                case PLAY_LOOP: {
                    int shownFrame;
                    frameTime += dt * recipe.rate;
                    shownFrame = To<int>(frameTime);
                    if (shownFrame > recipe.lastFrame) {
                        frameTime += (float)recipe.firstFrame - (float)shownFrame;
                        shownFrame = To<int>(frameTime);
                    }
                    SpriteSheet_GetFrameRect(texture, shownFrame, &out->frame);
                    break;
                }
                case PLAY_RANDOM: {     /* another one by chance each time the frame is over */
                    int shownFrame = To<int>(frameTime);
                    frameTime += dt * recipe.rate;
                    if (shownFrame != To<int>(frameTime)) frame = Rng_range(&sda_m6630, recipe.firstFrame, recipe.lastFrame);
                    SpriteSheet_GetFrameRect(texture, frame, &out->frame);
                    break;
                }
                case PLAY_BACK_AND_FORTH: {
                    int shownFrame;
                    float way = dt * recipe.rate;
                    if (back) {
                        frameTime -= way;
                        shownFrame = Floor(frameTime);
                        if (shownFrame < recipe.firstFrame) {
                            frameTime = (float)(recipe.firstFrame + 1) + ((float)recipe.firstFrame - frameTime);
                            shownFrame = Floor(frameTime);
                            back = !back;
                        }
                    } else {
                        frameTime += way;
                        shownFrame = Floor(frameTime);
                        if (shownFrame > recipe.lastFrame) {
                            frameTime = (float)recipe.lastFrame + ((float)(recipe.lastFrame + 1) - frameTime);
                            shownFrame = Floor(frameTime);
                            back = !back;
                        }
                    }
                    SpriteSheet_GetFrameRect(texture, shownFrame, &out->frame);
                    break;
                }
                }
            }
            out->colour.r = To<u8>(Lerp_clamped_u8(colourFrom.r, colourTo.r, age, recipe.colourStart, recipe.colourEnd));
            out->colour.g = To<u8>(Lerp_clamped_u8(colourFrom.g, colourTo.g, age, recipe.colourStart, recipe.colourEnd));
            out->colour.b = To<u8>(Lerp_clamped_u8(colourFrom.b, colourTo.b, age, recipe.colourStart, recipe.colourEnd));
            out->drag = To<u8>(Lerp_clamped_float(dragFrom, dragTo, age, recipe.dragStart, recipe.dragEnd));
            if (age > fadeIn) out->colour.a = To<u8>(Lerp_clamped_u8(colourFrom.a, colourTo.a, age, recipe.alphaStart, recipe.alphaEnd));
            else out->colour.a = out->colour.a = To<u8>(Lerp_clamped_u8(0, colourFrom.a, age, 0.0f, fadeIn)); /* the DOL stores it twice: stb at words 1224, 1225 */
            /* the box that holds the particle all its life */
            if ((float)width > maxWidth) maxWidth = (float)width;
            if ((float)height > maxHeight) maxHeight = (float)height;
            if (pos.x < minX) minX = pos.x;
            if (pos.x > maxX) maxX = pos.x;
            if (pos.y < minY) minY = pos.y;
            if (pos.y > maxY) maxY = pos.y;
            if (pos.z < minZ) minZ = pos.z;
            if (pos.z > maxZ) maxZ = pos.z;
            age += 1.0f / (float)frames;
        }
        minX -= SIZE_UNIT * (0.5f * maxWidth);
        maxX += SIZE_UNIT * (0.5f * maxWidth);
        minY -= SIZE_UNIT * (0.5f * maxHeight);
        maxY += SIZE_UNIT * (0.5f * maxHeight);
        minZ -= SIZE_UNIT * (0.5f * maxWidth);
        maxZ += SIZE_UNIT * (0.5f * maxWidth);
        /* the corner and, as it is stored, the size of the box; that is right only while the low corner is not above 0 */
        Space space(Vec4(minX, minY, minZ),
                    Vec4(maxX + fabsf_ptr(minX), maxY + fabsf_ptr(minY), maxZ + fabsf_ptr(minZ)));
        AddBox__11SampledClipFUsUsRC5Space(&effect->clip[clipNumber], first, frames, space);
        effect->clips++;
    }
    SampledClip &clip = effect->clip[clipNumber];
    clip.textureKey = texture->key;
    table.set(0);
}
