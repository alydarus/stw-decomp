/* Trigger__15Entity_8031B72CFP6Entity @ 80099928  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   GC 80099a54 passes sp+8 with only xyz written. At 80216dc8 the callee reads unset w from sp+0x14 in the caller and copies it at 80216dd8.
   Class of the entity type 51 (loader 8026b5ec), vtable 0x8031B72C. Trigger: slot +0x18, as in 80098dc8 and 8009a5ac.
   Members by what the code does with them (GC addresses): position from slot +0x98 after the lookup at 80099978 and the squared distance of 80098fdc; radius
   the range handed to 80098fdc, 80216e04 and 8005008c; wave grows by 60 a second until it passes radius (80099d30);
   blast_time - 80099900 returns the time left to it, and the wave starts 0.5 after it; effect_time and tick_time are the
   times at which 80099ad0 shows the effect and repeats the warning.
   target: the entity 8006a218 (EntityManager_get_entity_mapped) finds for the id that 80098e34 stores. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { f32 x, y, z, w; };
struct Entity {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual Vec4 *Position();    /* vtable slot +0x98 */
};
struct Effect_80217a68 { char p0[0x900]; };
/* Effect_80217a68: constructor 80217a68, destructor 80217844, stride 0x900 at the call site.
   0x80216f88 hands out the next unused one and returns its number, -1 when all are in use; 0x80217314 takes all back */
struct EffectPool { char p0[0x10]; int size, used; Effect_80217a68 *items; Effect_80217a68 **order; };
struct World { char p0[0x74]; EffectPool effects; };
extern "C" World *sda_m69c0;
struct Entity_8031B72C {    /* vtable 0x8031B72C */
    char p0[0x14];
    Entity_8031B72C *prev, *next;
    u8 active;
    Vec4 position;
    f32 tick_time, effect_time, blast_time;
    u32 target_id;
    Entity *target;
    f32 radius;
    f32 wave;
    Bits flags4c;
    void Trigger(Entity *who);    /* vtable slot +0x18 */
};
extern "C" {
extern f32 D_80360434[];    /* [0] is the current time */
extern char D_8035b330[];    /* the entity manager */
u8 fn_800669d8(Entity_8031B72C *);
void fn_80066840(Entity_8031B72C *);    /* puts it into the update list */
Entity *fn_8006a218(void *, int id);
int fn_80216f88(EffectPool *, int);
f32 fn_80216cf4(Effect_80217a68 *, const Vec4 *at, f32 time);
f32 fn_80216f70(f32);
void fn_80098fdc(Entity_8031B72C *, int mode, f32 range);
}
void Entity_8031B72C::Trigger(Entity *) {
    if (!fn_800669d8(this)) return;
    if (active) return;
    fn_80066840(this);
    if (target_id) {
        target = fn_8006a218(D_8035b330, target_id);
        position = *target->Position();
    } else {
        target = 0;
    }
    flags4c.b5 = 0;
    flags4c.b4 = 0;
    flags4c.b7 = 0;
    flags4c.b3 = 0;
    wave = 0.0f;
    if (flags4c.b2) {
        f32 now = D_80360434[0];
        f32 length;
        Vec4 at;
        at.x = 48.0f;
        at.y = -120.0f;
        at.z = 16.0f;
        World *world = sda_m69c0;
        int i = fn_80216f88(&world->effects, 0);
        if (i != -1) length = fn_80216cf4(&world->effects.items[i], &at, 3.0f);
        else length = -1.0f;
        effect_time = now + length;
    } else {
        effect_time = D_80360434[0];
    }
    blast_time = effect_time + fn_80216f70(3.5f);
    tick_time = 2.0f + D_80360434[0];
    fn_80098fdc(this, 3, radius);
}
