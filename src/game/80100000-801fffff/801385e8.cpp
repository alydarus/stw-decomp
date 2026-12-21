/* 801385e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801385e8; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80138658..60 forwards the result of 800a174c in f1 to 801377d8.
 * GC 80137a28 selects +0x7d and 801374a0 decrements +0x64. GC 800a1eec
 * gives the eight Tactics distances. GC 80138a94..9c saves the length and
 * calls 8013e40c with slot, length and blend. GC 80135100 compares squared
 * distance with radius squared. See w6_types.h for CombatManager.melee_flag
 * and battlestats_generated.h for preferred_pos_ref. GC 800a13dc assigns
 * the owner slot at +0x445. Original unset w: GC 80138ad4..dc writes
 * xyz only before 80138ae4 calls 80136414 (w at 801365d4 or 801365f8). */
//CPP
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct V4 {
    float x, y, z, w;

    V4(float a, float b, float c) : x(a), y(b), z(c) {}
};
typedef struct { char a[8]; float distance; char b[8]; } Place;
typedef struct { char p[0x64]; union { Place place[8]; float rows[8][5]; }; char p104[0x118 - 0x104]; u8 b118; } Tactics;
typedef struct { char p[0x310]; Tactics tactics; } Body;
typedef struct { char p[0x71]; u8 preferred_pos_ref; } BattleStats;
typedef struct { char p[0x310]; BattleStats *stats; char p314[0x445 - 0x314]; u8 slot; } Character;
typedef struct { char p[0x11c]; int melee_flag; } CombatManager;
typedef struct { char p[0x54]; V4 targetPos; char p64[0xc5 - 0x64]; u8 slot; } Navigator;
typedef struct { char p[0x60]; int direction; char p64[4]; float stepLength; char p6c[4]; float radius; } Steering;
typedef struct { u8 a : 1, st : 7; } F8;
typedef struct {
    char p[0x28];
    CombatManager *manager;
    Character *owner;
    Navigator *navigator;
    Steering *steering;
    char p38[4];
    Body *body;
    char p40[0x54 - 0x40];
    V4 offset;
    int surroundingCountdown;
    char p68[8];
    float maxLength;
    char p74[0x7d - 0x74];
    u8 wantedSlot;
    u8 nextSlot;
    u8 mode;
    F8 f80;
} TacticalModule;
extern "C" {
float fn_800a174c(Tactics *, u8, u8, Character *);
void fn_801377d8(TacticalModule *, float);
void fn_8013e40c(V4 *, u8, float, float);
void fn_80136414(Steering *, const V4 *, const V4 *, u8);
}
static inline float blendForMode(u8 k) {
    switch (k) {
    case 1: return 0.0f;
    case 2: return 0.5f;
    case 3: return 0.1f;
    case 4: return -0.25f;
    case 5: return 0.25f;
    case 6: return 0.4f;
    case 7: return -0.1f;
    case 8: return -0.3333f;
    case 9: return -0.16667f;
    case 10: return 0.16667f;
    case 11: return 0.33333f;
    case 12: return 0.5f;
    case 13: return 0.25f;
    case 14: return 0.1f;
    case 15: return -0.25f;
    case 16: default: return 0.0f;
    }
}
extern "C" void fn_801385e8(TacticalModule *o) {
    Tactics *s = &o->body->tactics;
    if ((s->b118 == 1 && (o->wantedSlot == o->navigator->slot || (int)o->f80.st == 1)) || (int)o->f80.st == 8) {
        float length = fn_800a174c(s, o->wantedSlot, o->owner->slot, o->owner);
        fn_801377d8(o, length);
    } else {
        unsigned int candidate;
        u8 cur;
        bool change;
        u8 delta;
        cur = o->navigator->slot;
        candidate = o->wantedSlot;
        change = o->surroundingCountdown <= 1;
        delta = (candidate - cur) & 7;
        u8 ownerSlot;
        u8 mode;
        bool limited;
        float maxDistance, length, blend, adjacentDistance;
        int nextIndex, currentIndex;
        if (delta > 4) candidate = (cur + 7) & 7;
        else if (delta != 0) candidate = (cur + 1) & 7;
        if ((u8)candidate < cur || ((u8)candidate == 7 && cur == 0)) o->steering->direction = 2;
        else if ((u8)candidate == cur) o->steering->direction = 3;
        else o->steering->direction = 1;
        if (!change && o->nextSlot != (u8)candidate && o->nextSlot != o->navigator->slot) { change = 1; candidate = o->navigator->slot; }
        if (change) o->nextSlot = candidate;
        ownerSlot = o->owner->slot;
        if (o->nextSlot != o->wantedSlot) {
            if (o->manager->melee_flag == 1) o->mode = ownerSlot;
            else if (ownerSlot > 1) {
                o->mode = ownerSlot + 3;
                if ((int)o->mode > 16) o->mode = 16;
            } else {
                o->mode = ownerSlot + 1;
                if ((int)o->mode > 16) o->mode = 16;
                o->mode = ownerSlot;
            }
        } else o->mode = ownerSlot;
        nextIndex = o->nextSlot;
        currentIndex = o->navigator->slot;
        s = &o->body->tactics;
        /* GC 801387e8..801387f4 indexes +8 in each 0x14-byte place. */
        float (*rows)[5] = s->rows;
        {
            int distanceColumn = 2;
            float currentDistance, nextDistance;
            nextDistance = rows[nextIndex][distanceColumn];
            currentDistance = rows[currentIndex][distanceColumn];
            maxDistance = nextDistance;
            if (nextDistance > currentDistance) maxDistance = currentDistance;
        }
        if (o->mode == 1) length = fn_800a174c(s, o->wantedSlot, o->mode, o->owner);
        else length = fn_800a174c(s, o->nextSlot, o->mode, o->owner);
        mode = o->mode;
        blend = blendForMode(mode);
        limited = 0;
        if (blend > 0.0f) adjacentDistance = o->body->tactics.place[(o->nextSlot + 1) & 7].distance;
        else if (blend < 0.0f) adjacentDistance = o->body->tactics.place[(o->nextSlot - 1) & 7].distance;
        else adjacentDistance = maxDistance;
        if (length > o->maxLength) length = o->maxLength;
        if (maxDistance < length) length = maxDistance;
        if (adjacentDistance < length) { blend = 0.0f; limited = 1; }
        if (ownerSlot == 1) {
            if (o->manager->melee_flag != 1) {
                float k7 = 0.7f;
                o->steering->radius = 2.0f;
                length = length + k7;
            } else {
                float v;
                if (!limited) {
                    s8 dd = (o->wantedSlot - o->nextSlot) & 7;
                    if (dd > 4) dd -= 8;
                    blend = 0.125f * dd + blend;
                }
                v = 0.25f * length;
                if (v < 0.15f) v = 0.15f;
                o->steering->radius = v;
            }
        } else if (limited && (int)mode < 16) o->steering->radius = 5.0f;
        else if (o->owner->stats->preferred_pos_ref > 10) o->steering->radius = 3.0f;
        else if (mode < 3) o->steering->radius = 2.0f;
        else if (mode < 6) o->steering->radius = 3.0f;
        else if ((int)mode < 16) o->steering->radius = 4.0f;
        else o->steering->radius = 6.0f;
        o->steering->stepLength = length;
        fn_8013e40c(&o->offset, o->nextSlot, length, blend);
        {
            /* GC 80138ad4..dc stores xyz only. 80136414 also copies w. */
            const V4 &target = o->navigator->targetPos;
            V4 p(o->offset.x + target.x, o->offset.y + target.y, o->offset.z + target.z);
            fn_80136414(o->steering, &p, &o->navigator->targetPos, 0);
        }
    }
}
