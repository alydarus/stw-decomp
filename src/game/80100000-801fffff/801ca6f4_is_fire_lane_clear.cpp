/* is_fire_lane_clear @ 801ca6f4  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; context draft finished from the Xbox build); polished by alydarus (AI-generated: Claude Opus 5.6)
   Xbox partner 0x6c480 (tier C in correspondence/final.csv). The last two differences were fixed with the Xbox shape of the
   inner loop: dd = e->pos - p (operator- 0x1ad760), d2 = dd.mag2() (0x1ad530), thresholds, dd.normalize() (0x1ad8b0:
   one 1/len then three products), then the XZ dot. The GC keeps x*dir.x + z*dir.z (the Xbox adds them the other way round).
   The compiler reuses mag2 for the length (one sqrt).
   Target ray: d.normalize() then d *= range (0x1ad8b0, then operator*=(float) 0x1ad2e0) instead of hand-written products.
   The ray hit result is typed as a struct (the distance at +0x14, which the Xbox reads from the hit buffer). The query
   position is a V4 passed as is. Without pointer casts.
   The hit result spans 0x20 bytes. Both Grid_RayNearestHit and its callee HullSet_Sweep access the final word at +0x1c.
   ORIGINAL READS UNSET VALUE: constructing xyz and copying four lanes stores the unset w in p and d.
   The predicate combines a team mask and three further conditions. Its labels preserve the retail block order. */
/* Names: the skeleton as in skeleton_generated.h; the character fields are named as in character_generated.h and
   health_generated.h. */
#include "include/game/inl_shared.h"


typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned int u32;
extern "C" const float sda2_m4e30;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct S_80071c04 {
    u8 pad0[0x100];
    void *head;      /* characters in the cell, CellLink */
};
struct V4_801ca6f4 : V4 {
    V4_801ca6f4() {}
    V4_801ca6f4(f32 a, f32 b, f32 c) : V4(a, b, c) {}
    void normalize() { f32 i = 1.0f / My_sqrtf(x * x + y * y + z * z); x *= i; y *= i; z *= i; }
    V4_801ca6f4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
};
struct V3 {
f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); }
    V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
    V3 operator-(const V4_801ca6f4 &o) const { return V3(x - o.x, y - o.y, z - o.z); }
    f32 mag2() const { return x * x + y * y + z * z; }
    void normalize() { f32 i = 1.0f / My_sqrtf(x * x + y * y + z * z); x *= i; y *= i; z *= i; }
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/game_enums.h"
struct M_801ca6f4 {
f32 m[16];
};
struct Skeleton {
char p0[4];
int bone_count;
char p8[0x624 - 8];
s8 bone_map;
char p625[8];
u8 bone_map9;
};
struct Character;
struct Hit_801ca6f4 {
char p0[0x14];
f32 fraction;    /* of the ray */
char p18[0x20 - 0x18];
};

extern "C" {
extern void *D_80478748;
extern u32 D_8038ca98[];
double cos(double);
double sin(double);
void Grid_GetCellsInRadius(void *, const V4 *, f32, S_80071c04 **, int, u8 *);
u8 Grid_RayNearestHit(void *, V4_801ca6f4 *, V4_801ca6f4 *, f32, Hit_801ca6f4 *, int, void *);
}
static inline void rotY(V3 *out, V3 *in, f32 angle) {
    f32 cosine = (f32)cos(angle);
    f32 sine = (f32)sin(angle);
    out->x = in->x * cosine + in->z * sine;
    out->y = in->y;
    out->z = in->x * -sine + in->z * cosine;
}
static inline void rotYsc(V3 *out, V3 *in, f32 cosine, f32 sine) {
    out->x = in->x * cosine + in->z * sine;
    out->y = in->y;
    out->z = in->x * -sine + in->z * cosine;
}
static inline u8 flags_801ca6f4(Character *character) {
    u8 turned = 0;
    if (character->health.flags42.b1 && character->health.flags42.b2) turned = 1;
    return turned;
}
static inline int curIdx(Skeleton *muzzle) {
    u8 index;
    if (!muzzle) index = 0;
    else {
        index = muzzle->bone_map9;
        if (index >= muzzle->bone_count) index = muzzle->bone_map;
    }
    return (s8)index;
}
static inline u32 hostileTo(int group) { return D_8038ca98[(u8)group]; }
/* may the other one be burnt? Enemies yes, an Infernus of the own side never, and others of the own side only when they have at most 100 health or b0
   of state30c is set. */
static inline u8 test_801ca6f4(Character *self, Character *other) {
    u8 expendable;
    if ((1u << other->alliance_group) & hostileTo(self->alliance_group)) goto yes;
    if (other->char_type == CT_PRAE_INFERNUS) { expendable = 0; goto out; }
    if (other->state30c.b0) goto yes;
    if (other->health.hp <= 100) goto yes;
    expendable = 0; goto out;
yes:
    expendable = 1;
out:
    return expendable;
}
/* Is the way free for a jet of flame? No if the target is hidden by a wall within 9 units (wallDistance then tells how far the wall is, else -1), or if
   friends stand in it: within 9 units and narrowest or closer to the direction (a cosine; wider for those nearer than 2.5 units). One with less than
   100 health of his own puts up with three friends in the way, but never with another Infernus. */
extern "C" u8 is_fire_lane_clear(Character *self, f32 narrowest, f32 heading, Character *target, f32 *wallDistance) {
    int allowed;
    V3 direction;
    V3 toMiddle;
    M_801ca6f4 *bone;
    u8 index, cellCount;
    V4_801ca6f4 muzzle;
    S_80071c04 *cells[9];
    Character *other;
    Hit_801ca6f4 hit;
    V4_801ca6f4 ray;
    V4_801ca6f4 middle;
    if (target) {
        if (!flags_801ca6f4(target)) {
            return 0;
        }
    }
    allowed = 0;
    if (100 > self->health.hp) {
        allowed = 3;
    }
    {
        V3 ahead;
        ahead.x = 0.0f;
        ahead.y = 0.0f;
        ahead.z = 1.0f;
        rotY(&direction, &ahead, heading);
    }
    {
        M_801ca6f4 *bones = ((M_801ca6f4 *)self->anim.bone_matrices);
        Skeleton *skeleton = self->anim.skeleton;
        bone = &bones[curIdx(skeleton)];
    }
    muzzle = V4_801ca6f4(bone->m[3], bone->m[7], bone->m[11]);
    {
        static f32 sOff = -0.25f;
        V3 turned;
        V3 out;
        out.x = 0.0f;
        out.y = 0.0f;
        out.z = sOff;
        f32 angle = self->yaw;
        f32 cosine = (f32)cos(angle);
        f32 sine = (f32)sin(angle);
        rotYsc(&turned, &out, cosine, sine);
        muzzle.x = muzzle.x + turned.x;
        muzzle.y = muzzle.y + turned.y;
        muzzle.z = muzzle.z + turned.z;
    }
    toMiddle = direction * 4.5f;
    if (target) {
        f32 range = 9.0f;
        V3 toTarget = (*(V3 *)&target->pos) - (*(V3 *)&self->pos);
        ray = V4_801ca6f4(toTarget.x, toTarget.y, toTarget.z);
        ray.normalize();
        ray *= range;
        if (Grid_RayNearestHit(D_80478748, &muzzle, &ray, 0.5f, &hit, 1, 0)) {
            f32 wall;
            wall = hit.fraction * range;
            if (wall * wall < toTarget.x * toTarget.x + toTarget.y * toTarget.y + toTarget.z * toTarget.z) {
                *wallDistance = wall;
                return 0;
            }
        }
    }
    *wallDistance = -1.0f;
    middle.x = muzzle.x + toMiddle.x;
    middle.y = muzzle.y + sda2_m4e30;
    middle.z = muzzle.z + toMiddle.z;
    Grid_GetCellsInRadius(D_80478748, &middle, 5.5f, cells, 9, &cellCount);
    for (index = 0; index < cellCount; index++) {
        for (other = static_cast<Character *>(cells[index]->head); other; other = other->link.next) {
            if (other == self) {
                continue;
            }
            if (other->flags233.b1) {
                continue;
            }
            if (test_801ca6f4(self, other)) {
                continue;
            }
            V3 toOther = (*(V3 *)&other->pos) - muzzle;
            f32 squared = toOther.mag2();
            if (squared < 81.0f) {
                f32 character;
                if (squared < 2.25f) {
                    character = 0.0f;
                } else if (squared < 6.25f) {
                    character = 0.34f;
                } else {
                    character = narrowest;
                }
                toOther.normalize();
                if (toOther.x * direction.x + toOther.z * direction.z > character) {
                    if (other->char_type == CT_PRAE_INFERNUS) {
                        allowed = -1;
                    } else {
                        allowed--;
                    }
                    if (allowed < 0) {
                        return 0;
                    }
                }
            }
        }
    }
    return 1;
}
