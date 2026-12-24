/* 802827e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Act27_PowerAttackCentered_StartWeaponEffects; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 802827e0 and 802830ec store pool slots from 80275374 at +0x44 and +0x40. GC 80283f64 releases both via 802755d0. See w6_types.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

struct RGBA { u8 r, g, b, a; };
struct T { ActivityData base; char p10[0x44 - 0x10]; int ownerSlot; s8 b48; };
struct LC {
    RGBA c0, c1;
    LC(const RGBA &a, const RGBA &b) {
        c1 = b; c0 = a;
        if (c0.a > 0x7f) c0.a = 0x7f;
        c0.a |= 0x80;
    }
};
extern char *g_world;
extern char D_803af484[];
extern "C" int CharacterFires_Start(void *, int, f32, Character *, LC *);
extern "C" void SoundSystem_PlayStreamAt(int, void *);
extern "C" void SoundEvents_PlayAt(void *, int, void *);
extern "C" void Act27_PowerAttackCentered_StartWeaponEffects(T *t) {
    switch (t->base.owner->weapon_kind) {
    case 0:
    case 0x19:
        t->b48 = -1;
        SoundSystem_PlayStreamAt(0x77, (&t->base.owner->pos.x));
        SoundEvents_PlayAt(D_803af484, 0x1d, (&t->base.owner->pos.x));
        break;
    case 1: {
        static const RGBA ka = {0x64, 0x64, 0x96, 0x40};
        static const RGBA kb = {0x64, 0x64, 0xff, 0x60};
        static LC c(ka, kb);
        t->ownerSlot = CharacterFires_Start(g_world + 0x134, 9, -1.0f, t->base.owner, &c);
        SoundSystem_PlayStreamAt(0x79, (&t->base.owner->pos.x));
        SoundEvents_PlayAt(D_803af484, 0x1d, (&t->base.owner->pos.x));
        break;
    }
    case 2:
        SoundSystem_PlayStreamAt(0x74, (&t->base.owner->pos.x));
        SoundEvents_PlayAt(D_803af484, 0x1d, (&t->base.owner->pos.x));
        break;
    case 3:
        SoundSystem_PlayStreamAt(0x7c, (&t->base.owner->pos.x));
        SoundEvents_PlayAt(D_803af484, 0x1d, (&t->base.owner->pos.x));
        break;
    }
}
