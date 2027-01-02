/* 8015778c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectF3_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "include/sound.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" double __frsqrte(double);
extern "C" float D_804782E0[];

static inline int fpcls(float x)
{
    switch ((*(int *)&x) & 0x7f800000) {
    case 0x7f800000:
        if ((*(int *)&x) & 0x7fffff) return 1;
        return 2;
    case 0:
        if ((*(int *)&x) & 0x7fffff) return 5;
        return 3;
    }
    return 4;
}

static inline float sqrtf_(float x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        if (fpcls(x) == 1) return D_804782E0[0];
        return x;
    }
}

struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4 &o) { x = o.x; y = o.y; z = o.z; }
    V4(float a, float b, float c) { x = a; y = b; z = c; }
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    float len2() const { return x * x + y * y + z * z; }
};
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }

struct M { char p0[0xc]; float x; char p10[0xc]; float y; char p20[0xc]; float z; };    /* camera matrix, position in the last column */
struct Node { char p0[8]; Node *next; };
struct Slot { Node *head; int x4; u8 cnt; };
struct SD { u16 x0; u16 x2; Slot *x4; };
struct R { int a, b; };
struct L { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void f18(V4 *); };
struct T {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual u8 f24();
    L *x4; SoundRecord *x8; u8 xc;
};

extern "C" M D_8044ac18;
extern "C" SD sda_m6e10;
extern "C" R sda_m6630;
extern "C" u8 sda_m6cf8[8];
extern "C" float D_803a9268[];
extern "C" float D_803a9290[];
extern "C" u32 D_803a9240[];
extern "C" V4 D_803a90bc[];
extern "C" T *D_803a910c[];
extern "C" int Rng_int(R *, int);
extern "C" u8 SoundStreams_IsPlaying(u32);
extern "C" u8 SoundStreams_IsStarting(u32);
extern "C" void SoundStreams_Stop(u32);

static inline V4 campos(const M *m) { return V4(m->x, m->y, m->z); }

static inline int get_id(SoundRecord *record) { int pick = record->index; return pick; }
/* One frame of a looping stream that plays at a place. Only one sound of a group can play, so each frame the one with the highest priority is noted for
   its group; priority falls with the distance to the camera. A playing stream is only displaced by another one that is at least as important.
   Out of range it is stopped. */
extern "C" void Update__8EffectF3FRC4Vec4(T *sound, V4 *__restrict pos)
{
    SoundRecord *record = sound->x8;
    u32 group = record->group;
    if (record->group == 4 && sound->xc && (record->flags & 0x100)) {
        M *camera = &D_8044ac18;
        V4 ear; V4 *earStore = &ear; ear.x = camera->x; ear.y = camera->y; ear.z = camera->z;
        V4 away = ear - *pos; V4 *awayStore = &away;
        if (away.len2() < record->range_squared) {
            SD *table = &sda_m6e10;
            int index = get_id(record);
            int pick = Rng_int(&sda_m6630, ((u8 *)&table->x4[index * table->x2])[8] - 1);
            Node *node = table->x4[index * table->x2].head;
            int step = 0;
            /* walks to a random sample of the record; the result is not used here */
            while (node) {
                if (step == pick) break;
                node = node->next;
                step++;
            }
            V4 ear2; V4 *ear2Store = &ear2; ear2.x = camera->x; ear2.y = camera->y; ear2.z = camera->z;
            V4 away2 = ear2 - *pos; V4 *away2Store = &away2;
            float distance = sqrtf_(away2.len2());
            float playingPriority = D_803a9268[group];
            float priority = sound->x8->priority - sound->x8->falloff * distance;
            if (!sound->f24()) {
                u8 chosen = 0;
                if (!SoundStreams_IsPlaying(group) && !SoundStreams_IsStarting(group)) {
                    if (D_803a9290[group] <= priority) chosen = 1;
                } else if (priority >= playingPriority && sound->x8->index != D_803a9240[group]) {
                    if (D_803a9290[group] <= priority) chosen = 1;
                }
                if (chosen) {
                    D_803a910c[group] = sound;
                    D_803a90bc[group] = *pos;
                    sda_m6cf8[group] = 0;
                    D_803a9290[group] = priority;
                }
            }
        } else {
            if (sound->f24()) SoundStreams_Stop(group);
        }
        if (sound->x4) sound->x4->f18(pos);
    }
}
