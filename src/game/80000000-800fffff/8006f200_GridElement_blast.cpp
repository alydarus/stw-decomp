/* 8006f200 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_blast */
/* Field names: health: +0x34 of a hittable object (80072e3c returns it) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec4 operator-(const Vec4 &b) const { return Vec4(x - b.x, y - b.y, z - b.z); }
    float LengthSq() const {
        float xx = x * x;
        float yy = y * y;
        float zz = z * z;
        return zz + (xx + yy);
    }
    float Length() const { return Sqrt(LengthSq()); }
    float DistanceTo(const Vec4 &b) const { return (*this - b).Length(); }
    float DistanceSqTo(const Vec4 &b) const { return (*this - b).LengthSq(); }
};
/* something that a blast can reach; the names give the place in the table (vtable offset minus 8) */
struct Thing {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual const Vec4 *Position();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual u8 IsThere();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void TakeHit(u32 damage, void *by);
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void *Shaker();
    char p4[0x34 - 4];
    u32 health;
};
struct Entry { Thing *thing; char p4[0x18]; };
struct GridElement {
    char p0[0x44];
    Entry *first;
    char p48[4];
    Entry *second;
    u32 secondCount;
    u32 firstStart;
    char p58[8];
    u32 firstEnd;
};
extern "C" {
void SetBreakDelay__16Ent_DESTRUCTABLEFP9Characterf(void *, void *, float);
void GridElement_blast(GridElement *w, const Vec4 *centre, void *by, float radius, float strength);
}
/* a blast: everything within the radius is hit, less so further out */
void GridElement_blast(GridElement *w, const Vec4 *centre, void *by, float radius, float strength) {
    u32 end, i;
    Thing *thing;
    u32 j;
    Thing *other;
    i = w->firstStart;
    end = w->firstEnd;
    for (; i < end; i++) {
        thing = w->first[i].thing;
        if (thing->IsThere()) {
            float distance = thing->Position()->DistanceTo(*centre);
            if (distance < radius) {
                float nearness = (radius - distance) / radius;
                thing->TakeHit((u32)(strength * (nearness * nearness) / 2.0f), by);
                void *shaker;
                if (thing->health == 0 && (shaker = thing->Shaker()) != 0) SetBreakDelay__16Ent_DESTRUCTABLEFP9Characterf(shaker, by, 0.25f);
            }
        }
    }
    for (j = 0; j < w->secondCount; j++) {
        other = w->second[j].thing;
        if (other->IsThere()) {
            float distance = other->Position()->DistanceTo(*centre);
            if (distance < radius) {
                float nearness = (radius - distance) / radius;
                other->TakeHit((u32)(strength * nearness / 2.0f), by);
                void *shaker;
                if (other->health == 0 && (shaker = other->Shaker()) != 0) SetBreakDelay__16Ent_DESTRUCTABLEFP9Characterf(shaker, 0, 0.25f);
            }
        }
    }
}
