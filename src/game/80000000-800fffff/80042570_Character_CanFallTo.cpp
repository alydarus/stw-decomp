/* 80042570 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_CanFallTo */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Surface { char p0[0xc]; u32 flags; };
struct Model { Surface *surface; };
struct Platform { Model *model; char p4[12]; u8 active; char p11[15]; };
struct PlatformList { Platform *item; u32 count; };
/* hanging from a ledge: 2 = still, 3 = moving */
extern PlatformList sda_m70d8;
extern "C" {
u8 Character_WillSlideOff(const Character *, float *, V4 *, float, float);
u8 Character_CanFallTo(const Character *a, const V4 *to, int *, float height);    /* 800423a4 is called with r5 = r1+8, not read here */
}
static inline u8 IsHeld(const Character *a) {
    u8 held = 0;
    if (((void *const)a->ladder) && !a->flags56c.b2) held = 1;
    return held;
}
static inline u8 IsActive(const PlatformList *l, u32 i) {
    if (i >= l->count) return 0;
    const Platform &p = l->item[i];
    return p.active;
}
static inline u8 IsHanging(int hang) {
    u8 hanging = 0;
    if (hang == 2 || hang == 3) hanging = 1;
    return hanging;
}
static inline u8 OnLedge(int hang) { return (u32)(hang - 2) <= 1; }
static inline u8 CanHold(int hang) {
    u8 can = 1;
    if (!OnLedge(hang)) can = 0;
    return can;
}
/* whether the actor may drop to a height: far enough below, or a ledge to hold on to */
u8 Character_CanFallTo(const Character *a, const V4 *to, int *, float height) {
    int hang = a->health.mode;
    u8 ok = 1;
    const int &grip = a->health.mode;
    if (IsHanging(hang)) {
        if (a->flags233.b1 || IsHeld(a) || a->flags234.b0) ok = 0;
    } else if (a->flags235.b6) {
        ok = 0;
    } else if (a->flags234.b0) {
        ok = 0;
    } else if (a->activity.data.flags.half.f3) {
        ok = 0;
    } else if (a->flags233.b1 || a->flags233.b4) {
        ok = 0;
    } else if (IsHeld(a)) {
        ok = 0;
    } else if (a->char_type == 0) {
        ok = 0;
    } else if (grip == 3) {
        ok = 0;
    }
    if (!ok) return 0;
    if (a->platform != -1) {
        if (IsActive(&sda_m70d8, a->platform) && !(sda_m70d8.item[a->platform].model->surface->flags & 1)) return 0;
    }
    if (a->pos.y - height > 6.0f) return 1;
    if (CanHold(hang)) {
        float from = height;
        V4 at = *to;
        return Character_WillSlideOff(a, &from, &at, 6.0f, 0.25f);
    }
    return 0;
}
