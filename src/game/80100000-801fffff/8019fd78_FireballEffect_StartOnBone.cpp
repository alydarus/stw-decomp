/* 8019fd78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballEffect_StartOnBone */
//CPP
#include "match/ctx.h"

/* Starts an effect at the place of its owner; same class as the clean 8019fe6c, here with owner / bone given and no settings.
 * ORIGINAL READS UNSET VALUE: the w of the box corner is never set, the DOL stores f31 there (8019fe20), as 8019fe6c
 * does at 801a0094. Fix for a PC port: set it to 0.
 */
struct V4 {
    f32 x, y, z, w;
    void set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
};
struct Place {
    f32 x, y, z;
    int w;
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};
struct Effect {
    u8 x0;
    char p1[7];
    int mode;
    char pc[4];
    void *settings;
    void *owner;
    int bone;
    char p1c[0x324 - 0x1c];
    V4 corner;
    f32 sizeX, sizeY, sizeZ;
    char p340[4];
    char list[0xc];
    Place x350;
    Place x360;
    void box(f32 x, f32 y, f32 z)
    {
        f32 w; /* ORIGINAL READS UNSET VALUE */
        corner.set(x - 4.0f, y - 4.0f, z - 4.0f, w);
        sizeX = 8.0f;
        sizeY = 8.0f;
        sizeZ = 8.0f;
        x350.set(x, y, z - 0.001f);
        x360.set(x, y, z);
        x350.w = 0;
        x360.w = 0;
    }
};
extern "C" {
extern char D_803849c8[];
void FireballEffect_ClearFireCount(Effect *);
void FireballEffect_ClearSmokeCount(Effect *);
void FireballEffect_GetPosition(V4 *, Effect *);
void DistanceFade_Update(void *, V4 *, void *);
void FireballEffect_StartOnBone(Effect *o, void *a, int b, int mode);
}
void FireballEffect_StartOnBone(Effect *o, void *a, int b, int mode)
{
    V4 p;
    V4 t;
    o->mode = mode;
    o->owner = a;
    o->bone = b;
    o->settings = 0;
    o->x0 = 0;
    FireballEffect_ClearFireCount(o);
    FireballEffect_ClearSmokeCount(o);
    FireballEffect_GetPosition(&t, o);
    DistanceFade_Update(o->list, &t, D_803849c8 + 0x1c);
    FireballEffect_GetPosition(&p, o);
    o->box(p.x, p.y, p.z);
}
