/* 80042570 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_CanFallTo */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
struct Surface { char p0[0xc]; u32 flags; };
struct Model { Surface *surface; };
struct Platform { Model *model; char p4[12]; u8 active; char p11[15]; };
struct PlatformList { Platform *item; u32 count; };
/* hanging from a ledge: 2 = still, 3 = moving */
struct Actor {
    char p0[0x18];
    float height;
    char p1c[0xc4 - 0x1c];
    int kind;
    char pc8[0x220 - 0xc8];
    s16 platform;
    char p222[0x233 - 0x222];
    u8 a0 : 1, dying : 1, a2 : 1, a3 : 1, thrown : 1, : 3;
    u8 b0 : 1, : 7;
    u8 c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, c5 : 1, c6 : 1;
    char p236[0x24c - 0x236];
    u8 d0 : 1, d1 : 1, d2 : 1, d3 : 1;
    char p24d[0x34c - 0x24d];
    int hang;
    char p350[0x564 - 0x350];
    void *holder;
    char p568[4];
    u8 e0 : 1, e1 : 1, letGo : 1;
};
extern PlatformList sda_m70d8;
extern "C" {
u8 Character_WillSlideOff(const Actor *, float *, Vec4 *, float, float);
u8 Character_CanFallTo(const Actor *a, const Vec4 *to, int *, float height);    /* 800423a4 is called with r5 = r1+8, not read here */
}
static inline u8 IsHeld(const Actor *a) {
    u8 held = 0;
    if (a->holder && !a->letGo) held = 1;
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
u8 Character_CanFallTo(const Actor *a, const Vec4 *to, int *, float height) {
    int hang = a->hang;
    u8 ok = 1;
    const int &grip = a->hang;
    if (IsHanging(hang)) {
        if (a->dying || IsHeld(a) || a->b0) ok = 0;
    } else if (a->c6) {
        ok = 0;
    } else if (a->b0) {
        ok = 0;
    } else if (a->d3) {
        ok = 0;
    } else if (a->dying || a->thrown) {
        ok = 0;
    } else if (IsHeld(a)) {
        ok = 0;
    } else if (a->kind == 0) {
        ok = 0;
    } else if (grip == 3) {
        ok = 0;
    }
    if (!ok) return 0;
    if (a->platform != -1) {
        if (IsActive(&sda_m70d8, a->platform) && !(sda_m70d8.item[a->platform].model->surface->flags & 1)) return 0;
    }
    if (a->height - height > 6.0f) return 1;
    if (CanHold(hang)) {
        float from = height;
        Vec4 at = *to;
        return Character_WillSlideOff(a, &from, &at, 6.0f, 0.25f);
    }
    return 0;
}
