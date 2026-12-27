/* 801b86f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Arrows_LaunchAtBone; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* effect and slot are the projectile's fields at +0x70 / +0x74 in 801b2d58, which stops both when it lands. */
#include "match/ctx.h"
#include "include/projectile_emitter.h"
typedef struct { u8 r, g, b; } RGB;
/* new projectile of the pool behind the first two sprite pools (801b782c); b, c and a are the flags of its launch record */
typedef struct { char p[0x64]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char p65[0xb]; int effect; u8 slot; } E;
typedef struct EmitterGroup { SpritePool pools[2]; char emitter[1]; } EmitterGroup;
extern char D_8038d9e0[];
const RGB sda2_m4fd8 = { 128, 128, 255 };
const RGB sda2_m4fdc = { 128, 128, 255 };
extern float sda2_m4fd4;
extern void *sda_m6a54;
extern E *ProjectileEmitter_LaunchAtBone(void *, const void *pos, void *obj, void *target, int e, u8 bit, const void *flags, float f);
extern u8 LightList_AddTemporary(void *, E *, const RGB *, int, void *, float, float);
extern int SpriteEffectsManager_StartFireball(void *, E *, int);
void Arrows_LaunchAtBone(EmitterGroup *o, const void *pos, void *obj, void *target, int t, u8 bit, const void *flags, float f) {
    E *e = ProjectileEmitter_LaunchAtBone(o->emitter, pos, obj, target, t, bit, flags, f);
    RGB c2;
    RGB c1;
    if (e) {
        if (e->c) {
            c1 = sda2_m4fdc;
            e->slot = LightList_AddTemporary(D_8038d9e0, e, &c1, 0, 0, sda2_m4fd4, sda2_m4fd4);
        }
        if (e->b) {
            c2 = sda2_m4fd8;
            e->slot = LightList_AddTemporary(D_8038d9e0, e, &c2, 0, 0, sda2_m4fd4, sda2_m4fd4);
        }
        if (e->a) {
            e->effect = SpriteEffectsManager_StartFireball(sda_m6a54, e, 2);
        }
    }
}
