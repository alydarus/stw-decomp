/* 8017dc94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SOUND_INSTANCE_init; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017dc94 passes +0x20 to the controller factory 8018383c. GC 8017ddbc uses its vector,
 * spread and counter (+0x4c, incremented up to 20). GC 8032e180 links the state handlers.
 * GC 8017dd68 uses the factory output flag as the initial enabled state.
 * GC 8017dcb4 forwards r5 as the name to 8018383c, which calls strlen and writes a u32 enabled flag. */
//CPP
#include "match/ctx.h"

struct V4 { f32 x, y, z, w; };
struct Class_v803250d4;
struct Ent_SOUND_INSTANCE {
    char pad[0x20];
    Class_v803250d4 *controller;
    bool initiallyEnabled : 1;
    u32 spread;
    V4 base;
};

extern "C" void Sound_BuildEffectList(char *, Class_v803250d4 **, u32 *);

extern "C" void Ent_SOUND_INSTANCE_init(Ent_SOUND_INSTANCE *entity, const V4 *v, char *name, u32 spread) {
    u32 enabled = 0;
    entity->base.x = v->x;
    entity->base.y = v->y;
    entity->base.z = v->z;
    entity->base.w = v->w;
    entity->spread = spread;
    Sound_BuildEffectList(name, &entity->controller, &enabled);
    entity->initiallyEnabled = enabled != 0;
}
