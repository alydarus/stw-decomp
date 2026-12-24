/* 8022da54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_HURT_DamageCharacter */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef short s16;
struct R { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual u8 v44(); };
struct D { char p[0x40]; };
struct O { char p[0x44]; int x44; char p48[4]; int x4c; char p50[0x60 - 0x50]; R *x60[4]; };
extern "C" D D_803c8678;
extern "C" void Character_ApplyDamage(R *, int, void *, int);
extern "C" void Burns_Restart(D *, R *);
extern "C" void Character_RumbleShort(R *);
extern "C" void Character_Gib(Character *, Character *);
extern "C" void SoundSystem_PlayCharacterSound(Character *, int, int);
extern "C" void Activities_StartFallLoop(Bits8 *);
extern "C" void Activities_StartDeathStanding_v1(Bits8 *, Character *, const int *);
extern "C" void Ent_HURT_DropIfDead(O *, int);
extern "C" void Ent_HURT_DamageCharacter(O *o, int i);
static inline void kill(Character *e) {
    if (e->health.hp > 0) return;
    if (e->char_type == 0x15) {
        Character_Gib(e, 0);
        return;
    }
    SoundSystem_PlayCharacterSound(e, 0x11, -1);
    {
        Bits8 *f = &e->activity.data.flags.byte.hi;
        f->b1 = 1;
        f->b4 = 1;
        f[1].b3 = 1;
        if (e->flags234.b0) Activities_StartFallLoop(f);
        else Activities_StartDeathStanding_v1(f, e, 0);
    }
}
void Ent_HURT_DamageCharacter(O *o, int i) {
    R *e = o->x60[i];
    switch (o->x4c) {
    case 0:
    case 1:
        Character_ApplyDamage(e, o->x44, 0, 1);
        Burns_Restart(&D_803c8678, o->x60[i]);
        break;
    case 2:
        Character_ApplyDamage(e, o->x44, 0, 1);
        Burns_Restart(&D_803c8678, o->x60[i]);
        break;
    }
    if (e->v44()) Character_RumbleShort(e);
    kill((Character *)e);
    Ent_HURT_DropIfDead(o, i);
}
