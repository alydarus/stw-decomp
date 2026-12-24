/* 801aeff8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Projectile_SetFlySound; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   flaming: sound 39 is ARROW_FLY_FLAMING and 38 is ARROW_FLY in the sound name table (0x802fcaf6, id 38). The same table has AXE_FLY 40,
   KNIFE_FLY 41, FIREBALL_FLY 42, MAGIC_BULLET_FLY 43, MAGIC_BOMB_FLY 45, CATAPULT_PROJECTILE_FLY 46, CATAPULT_SECONDARY_PROJECTILE_FLY 47,
   BALLISTA_PROJECTILE_FLY 48. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Handle { int x0, sound; u8 x8 : 1, x8b : 7; int xc; };
extern "C" void FxHandle_attach_by_id(Handle *, int sound, int);    /* plays a sound */
struct Projectile {
    char p0[0x4c];
    Handle sound;
    Handle *second;
    int kind;
    u8 flaming : 1, x64b : 7;
};
extern "C" void Projectile_SetFlySound(Projectile *p) {
    if (p->kind == 1) {
        if (!p->flaming) FxHandle_attach_by_id(&p->sound, 38, 0);
        else FxHandle_attach_by_id(&p->sound, 39, 0);
    } else if (p->kind == 2) {
        FxHandle_attach_by_id(&p->sound, 40, 0);
    } else if (p->kind == 6) {
        FxHandle_attach_by_id(&p->sound, 46, 0);
        FxHandle_attach_by_id(p->second, 47, 0);
    } else if (p->kind == 4) {
        FxHandle_attach_by_id(&p->sound, 48, 0);
    } else if (p->kind == 3) {
        FxHandle_attach_by_id(&p->sound, 41, 0);
    } else if (p->kind == 5) {
        FxHandle_attach_by_id(&p->sound, 42, 0);
    } else if (p->kind == 7) {
        FxHandle_attach_by_id(&p->sound, 43, 0);
    } else if (p->kind == 8) {
        FxHandle_attach_by_id(&p->sound, 42, 0);
    } else if (p->kind == 9) {
        FxHandle_attach_by_id(&p->sound, 45, 0);
    }
}
