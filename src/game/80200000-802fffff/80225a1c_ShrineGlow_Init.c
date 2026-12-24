/* 80225a1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShrineGlow_Init */
#include "match/shrine_glow.h"
extern u32 SpriteStore_AllocSprite(SpriteStore *, int);
void ShrineGlow_Init(ShrineGlow *o, int index, SpriteStore *store, SpriteSheet *sheet) {
    u16 h;
    u32 i;
    float u;
    float dd[4];
    V3 *v = (V3 *)dd;
    o->index = index;
    o->sheet = sheet;
    o->store = store;
    h = o->sheet->texture;
    for (i = 0; i < 2; i++) {
        u32 r = SpriteStore_AllocSprite(o->store, h);
        o->ids[i] = r;
        o->slot[i] = &o->store->group[(r & 0xffff) >> 16].slots[r & 0xffff];
    }
    v->z = 40000.0f;
    v->y = 48400.0f;
    v->x = 1.0f;
    o->fade = v->x;
    o->far_sq = v->y;
    o->near_sq = v->z;
    o->box_corner.x = 0.0f;
    o->box_corner.y = 0.0f;
    o->box_corner.z = 0.0f;
    o->box_corner.w = u;
    o->box_size.x = 0.0f;
    o->box_size.y = 0.0f;
    o->box_size.z = 0.0f;
}
