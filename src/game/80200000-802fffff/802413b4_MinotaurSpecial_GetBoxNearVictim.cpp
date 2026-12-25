/* 802413b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_GetBoxNearVictim */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Vec4 {
    float x, y, z, w;
};
static inline void Copy(Vec4 *to, float x, float y, float z, float w) {
    to->x = x;
    to->y = y;
    to->z = z;
    to->w = w;
}
/* a corner moved by an offset */
static inline void Raised(Vec4 *to, float x, float y, float z, float w, float dx, float dy, float dz) { Copy(to, x + dx, y + dy, z + dz, w); }
struct Box { Vec4 min, max; };
struct MinotaurSpecial { char p0[0x124]; float reach; };
/* this file's data from 0x804481e8 on, in DOL order: the room's lowest and highest corner and its middle, then the wall */
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 80242060 */
static char earlier[0x6c];
static Vec4 D_80448254, D_80448264, D_80448274;
static Box D_80448284;
/* the functions before this one reach the data in this order */
void ListData(void **list) {
    list[0] = earlier;
    list[1] = &D_80448254;
    list[2] = &D_80448264;
    list[3] = &D_80448274;
    list[4] = &D_80448284;
}
#else
extern Vec4 D_80448254, D_80448264, D_80448274;
extern Box D_80448284;
#endif
extern float sda_m7c28;
extern "C" {
void MinotaurSpecial_GetArenaBox(Box *);
double atan2(double, double);
void MinotaurSpecial_GetBoxNearVictim(MinotaurSpecial *c, Box *box, const Vec4 *pos);
}
static inline int Round(float v) {
    if (v >= 0.0f) return (int)(0.5f + v);
    return (int)(v - 0.5f);
}
static inline float Wrap(float v, float turn) { return v - turn * (float)Round(v / turn); }
enum { NORTH = 1, SOUTH = 2, EAST = 4, WEST = 8 };
static inline u8 Side(float angle) {
    if (angle >= 0.0f) {
        if (angle < 0.7853982f) return NORTH;
        if (angle < 2.3561945f) return EAST;
        return SOUTH;
    }
    if (angle > -0.7853982f) return NORTH;
    if (angle > -2.3561945f) return WEST;
    return SOUTH;
}
/* the part of the room's D_80448284 that the camera looks at, seen from a position */
void MinotaurSpecial_GetBoxNearVictim(MinotaurSpecial *c, Box *box, const Vec4 *pos) {
    MinotaurSpecial_GetArenaBox(box);
    float angle = atan2(D_80448274.x - pos->x, D_80448274.z - pos->z);
    u8 side = Side(Wrap(angle, 6.2831855f));
    float reach = sda_m7c28 * c->reach;
    float x0, z0;
    z0 = pos->z - reach;
    x0 = pos->x - reach;
    float x1 = pos->x + reach;
    float z1 = pos->z + reach;
    float y = pos->y;
    if (side & EAST) {
        if (x0 < box->min.x) x0 = box->min.x;
        if (x1 > D_80448264.x) x1 = D_80448264.x;
        z0 = D_80448254.z;
        z1 = D_80448264.z;
    }
    if (side & WEST) {
        if (x0 < D_80448254.x) x0 = D_80448254.x;
        if (x1 > box->max.x) x1 = box->max.x;
        z0 = D_80448254.z;
        z1 = D_80448264.z;
    }
    if (side & NORTH) {
        if (z0 < box->min.z) z0 = box->min.z;
        if (z1 > D_80448264.z) z1 = D_80448264.z;
        x0 = D_80448254.x;
        x1 = D_80448264.x;
    }
    if (side & SOUTH) {
        if (z0 < D_80448254.z) z0 = D_80448254.z;
        if (z1 > box->max.z) z1 = box->max.z;
        x0 = D_80448254.x;
        x1 = D_80448264.x;
    }
    /* the fourth part is never set in the game either: f31 is stored as it came in, 0x80241608 */
    float w;
    Vec4 *corner = &D_80448284.min;
    Copy(&corner[0], x0, y, z0, w);
    Raised(&corner[1], x1, y, z1, w, 0.0f, 5.0f, 0.0f);
    Copy(&box->min, x0, y, z0, w);
    Copy(&box->max, x1, y, z1, w);
}
