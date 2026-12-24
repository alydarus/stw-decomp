/* ImpactConfig_copy @ 8019f390  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8019d1c0 sets the counts, RGB and scales used by 8019d990. 8019ee54 tests bounce. Red and green are copied as one halfword here. */
#include "match/ctx.h"

typedef struct {
    f32 speed, size, life;
    u8 count[8];
    u16 redGreen;
    u8 blue, bounce;
    f32 scale[4];
} Config;

void ImpactConfig_copy(Config *dest, const Config *src) {
    dest->speed = src->speed;
    dest->size = src->size;
    dest->life = src->life;
    dest->count[0] = src->count[0];
    dest->count[1] = src->count[1];
    dest->count[2] = src->count[2];
    dest->count[3] = src->count[3];
    dest->count[4] = src->count[4];
    dest->count[5] = src->count[5];
    dest->count[6] = src->count[6];
    dest->count[7] = src->count[7];
    dest->redGreen = src->redGreen;
    dest->blue = src->blue;
    dest->bounce = src->bounce;
    dest->scale[0] = src->scale[0];
    dest->scale[1] = src->scale[1];
    dest->scale[2] = src->scale[2];
    dest->scale[3] = src->scale[3];
}
