/* 8018cbd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018cbd4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC w6_types.h gives Character, Activity, Health and BattleStats. 8018d3fc tests distance and follows the target. 8018da04 indexes members, 8018d5b4 counts type 4 and 8018cee0 sets victim. */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    char p[0x5c];
    s8 mulleredBlockCount;
    char p5d[4];
    s8 totallyMulleredBlockCount;
} BattleStats;
typedef struct Character {
    char p[0x14];
    f32 x, y, z, w;
    char p24[0xc4 - 0x24];
    int charType;
    char pc8[0x254 - 0xc8];
    int activityId;
    char p258[0x310 - 0x258];
    BattleStats *stats;
    char p314[0x320 - 0x314];
    f32 distance;
    char p324[0x340 - 0x324];
    s8 mullerCountA, mullerCountB;
    char p342[0x588 - 0x342];
    struct Character **members;
    char p58c[0x598 - 0x58c];
    int memberCount;
} Character;
typedef struct { char p[0x2c]; Character *target; } Navigator;
typedef struct {
    char p[0x2c];
    Character *character;
    Navigator *navigator;
    char p34[0xf8 - 0x34];
    Character *victim;
    char pfc[0x11a - 0xfc];
    s8 type4Count;
} Grab;
extern void *sda_m7538;
extern u8 fn_8005ffbc(void *, V4 *, V4 *, int, int, f32);
extern u8 fn_8018cee0(Grab *, Character *);
extern double fn_802d1ea0(double, double);
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
static inline void roty(V4 *v, f32 a) {
    f32 x = v->x;
    f32 c = fn_802d17a8(a);
    f32 s = fn_802d1d10(a);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
static inline u8 chk(Character *e) {
    u8 r;
    if (e->mullerCountA >= e->stats->mulleredBlockCount ||
        e->mullerCountB >= e->stats->totallyMulleredBlockCount)
        r = 1;
    else
        r = 0;
    return r;
}

void fn_8018cbd4(Grab *a, u8 allowTarget) {
    u8 res = 0;
    Character *e = a->character;
    if (e->charType == 9 && e->memberCount != 0) {
        if (a->type4Count > 4 || chk(e)) {
            if (e->distance <= 25.0f) {
                res = 1;
            } else {
                Character *t = a->navigator->target;
                if (t) {
                    V4 off;
                    V4 p;
                    V4 dir;
                    f32 ang;
                    p.x = e->x;
                    p.y = e->y;
                    p.z = e->z;
                    p.w = e->w;
                    ang = fn_802d1ea0(t->x - a->character->x, t->z - a->character->z);
                    off.x = 0.0f;
                    off.y = 4.0f;
                    off.z = 0.5f;
                    roty(&off, ang);
                    p.x += off.x;
                    p.y += off.y;
                    p.z += off.z;
                    dir.x = 0.0f;
                    dir.y = -3.0f;
                    dir.z = 15.0f;
                    roty(&dir, ang);
                    if (fn_8005ffbc(sda_m7538, &p, &dir, 2, 0, 0.5f)) res = 1;
                }
            }
        }
    }
    if (!res) {
        if (a->victim == 0) {
            int n = a->character->memberCount;
            int i;
            for (i = 0; i < n; i++) {
                Character *q = a->character->members[i];
                if (q != a->navigator->target && q->activityId == 0x20) fn_8018cee0(a, q);
            }
        }
        if (a->victim == 0) {
            int i;
            int n = a->character->memberCount;
            for (i = 0; i < n; i++) {
                Character *q = a->character->members[i];
                if (q != a->navigator->target && q->activityId != 0x20) fn_8018cee0(a, q);
            }
        }
    }
    if (a->victim == 0 && allowTarget && a->navigator->target) fn_8018cee0(a, a->navigator->target);
}
