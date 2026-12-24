/* ImpactConfig_ctor @ 8019d1c0  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8019d990 uses the group counts, RGB, speed, size, life and XYZ scales. 8019ee54 tests +0x17 for bounce and +0x24 is copied with the scales. */
#include "match/ctx.h"

typedef struct {
    f32 speed, size, life;
    u8 count[8];
    u8 r, g, b, bounce;
    f32 scale[4];
} Config;

Config *__ct__12ImpactConfigFRC5ColorRC5ShapeiRC4Vec4fff(Config *cfg, const u8 *rgb, const u8 *counts, u8 bounce, const f32 *scale,
                 f32 speed, f32 size, f32 life) {
    cfg->speed = speed;
    cfg->size = size;
    cfg->life = life;
    cfg->r = rgb[0];
    cfg->g = rgb[1];
    cfg->b = rgb[2];
    cfg->count[1] = counts[0];
    cfg->count[0] = counts[1];
    cfg->count[2] = counts[2];
    cfg->count[4] = counts[3];
    cfg->count[5] = counts[4];
    cfg->count[6] = counts[5];
    cfg->count[7] = counts[6];
    cfg->bounce = bounce;
    cfg->scale[0] = scale[0];
    cfg->scale[1] = scale[1];
    cfg->scale[2] = scale[2];
    cfg->scale[3] = scale[3];
    return cfg;
}
