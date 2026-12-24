/* PointLight_Contains @ 80065804  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 800e1fa8 calls this on the entries of the static point lights (0x2c bytes each, bl at 800e20cc) and on the record at Lighting +0x106c (800e2114): it gives the
 * number of an active light whose range holds the point. range_sq: 800659b0 stores range * range there. */
#include "match/ctx.h"

typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct PointLight {
    Vec4 position;
    f32 range_sq;
    Vec4 colour;
    u8 active;
    char p25[3];
    int id;    /* number of the light in the light table, from 8020bb0c */
} PointLight;

s32 PointLight_Contains(const PointLight *light, const Vec4 *point, s32 *id) {
    if (light->active) {
        f32 dz, dx, dy;
        dy = point->y - light->position.y;
        dx = point->x - light->position.x;
        dz = point->z - light->position.z;
        if (dx * dx + dy * dy + dz * dz < light->range_sq) {
            *id = light->id;
            return 1;
        }
    }
    return 0;
}
