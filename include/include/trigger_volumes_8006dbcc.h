#ifndef STW_TRIGGER_VOLUMES_8006DBCC_H
#define STW_TRIGGER_VOLUMES_8006DBCC_H
/* AI-generated. The two queries read the box array at +0x78, its count at
   +0x7c and the band array/count at +0x80/+0x84. Strides are 0x1c and 0x0c. */
#include "include/trigger_801cf764.h"
namespace trigger_volumes {
struct V3 {
    f32 x, y, z;
    V3(const TriggerPosition &p) : x(p.x), y(p.y), z(p.z) {}
};

/* 0x1c-byte box: owner, min x/y/z, max x/y/z */
struct Box {
    Entity_803301E8 *owner;
    f32 min_x, min_y, min_z;
    f32 max_x, max_y, max_z;

    u8 holds(const V3 *p) const
    {
        return min_x <= p->x && p->x <= max_x && min_z <= p->z && p->z <= max_z && min_y <= p->y && p->y <= max_y;
    }
};

/* 0xc-byte vertical band */
struct Band {
    Entity_803301E8 *owner;
    f32 lo, hi;

    u8 spans(f32 y) const { return lo <= y && y <= hi; }
};

template <class T> struct Vec {
    T *data;
    u32 count;
    T &operator[](u32 k) { return data[k]; }
};

struct Volumes {
    char p0[0x78];
    Vec<Box> boxes;
    Band *bands;
    u32 band_count;
};


}
#endif
