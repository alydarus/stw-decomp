/* LadonManager_update_phase @ 801e84cc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the clock as in 801ede30; the Ladon manager as in 801e93f8. */
/* Xbox partner 0xf1d80: the player position is copied to a local first (4 dwords, pos plus its 4th lane), then
   d = target pos - that copy (V4 operator- by value, 0x1ad760) and its length; ok is a byte on the Xbox (shr 6 / not / and 1),
   here a bool: assigned from (b6 == 0) and from b6 && !b3, which gives the DOL's unmasked word stores and its low-byte tests.
   The roof gun is looked up by name through the unit's string pool: its first own string sits at +0x172, after the shared
   pixel format names, so it is addressed from the pool base. Field names from include/include/character_generated.h,
   health_generated.h and battlestats_generated.h; max_health is read signed here (lha), the header declares it ushort.
   My_sqrtf comes from include/game/inl_shared.h.
   ladon and roof_gun point to entities whose vtable slot 35 (offset 0x94; empty body in the base vtable 0x80316cf0, no argument
   read) is called with the result unused: VO::s35 from the shared include/match/N1/vt.h, as the published 8002a10c uses
   VO::s42. D_80360434 has the published type T0 of 8017bed0 (only x4, the frame delta, is read). The six thresholds are
   guarded function statics: guard bytes at r13-0x67f8, -0x67f0, ... set before the first use (801e84e4..801e8580).
   Externs as the call sites prove them (issue #14): EntityManager_find_by_name gets r5 = 0 at 801e8804, unread by its body (published
   with two parameters); fn_80066f40 gets this object in r5 (801e8850) and passes it on at 80066fb4.
   ORIGINAL READS UNSET VALUES: operator- builds its result with the 3-float constructor, so d.w is never set; d lives in
   memory (fn_80012ad0 takes &d.y) and the DOL stores that unset lane (stfs f7,0x18(r1); f7 is never written in this function). */
#include "include/game/inl_shared.h"
#include "match/N1/vt.h"

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef short s16; typedef float f32;
/* Xbox 0x1ad190 (3-float constructor, stores x, y, z) and 0x1ad760 (member operator-, result by value). */
struct V4 {
    f32 x, y, z, w; /* w unused by the operators */
    V4(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct B8 {
    u8 : 3;
    u8 b3 : 1, b4 : 1, b5 : 1, b6 : 1; /* only these four are read or written here */
    u8 : 1;
};
struct Character;
struct Gun : VO { char p4[2]; u16 uid; char p8[0x1c - 8]; u8 active; };
struct Tgt : VO { char p4[0x20 - 4]; Character *owner; };
struct O { char p[0x28]; Tgt *ladon; void *ride; Gun *roof_gun; B8 flags; char p35[0xb98 - 0x35]; int phase; f32 phase_time; f32 attack_time; };
struct T0 { f32 now; f32 step; f32 x8; };
struct EntityManager;
extern "C" T0 D_80360434;
extern "C" Character *sda_m7708;
extern "C" EntityManager D_8035b330;
/* texts of the shared header; they open the strings of this unit at 0x80302e90 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" f32 fabsf_ptr(f32 *);
extern "C" void ActRideLadon_set_action(void *, int, int);
extern "C" Gun *EntityManager_find_by_name(EntityManager *, const char *, int);
extern "C" void EntityManager_trigger(EntityManager *, int, O *);

extern "C" void LadonManager_update_phase(O *o);
void LadonManager_update_phase(O *o) {
    static f32 l6 = 6.0f;
    static f32 l15 = 1.5f;
    static f32 l10 = 10.0f;
    static f32 l20 = 20.0f;
    static f32 l30 = 30.0f;
    static f32 l12 = 12.0f;
    if (o->flags.b5 && o->ladon) {
        Character *t;
        bool ok = false;
        int k = 1;
        f32 len;
        o->phase_time += D_80360434.step;
        o->attack_time += D_80360434.step;
        t = o->ladon->owner;
        V4 pp = sda_m7708->pos;
        V4 d = t->pos - pp;
        len = My_sqrtf(d.z * d.z + (d.x * d.x + d.y * d.y));
        if (o->phase == 0) {
            if (o->attack_time > l6) {
                ok = t->flags239.b6 == 0;
                if (d.y < 0.0f || fabsf_ptr(&d.y) > 0.5f * len || len < 40.0f) ok = false;
                k = 4 - (t->health.hp * 4) / t->health.stats->max_health;
                if (k == 0) k++;
            }
            if (ok && !o->flags.b4 && o->ride) {
                ActRideLadon_set_action(o->ride, 0, k);
                o->attack_time = 0.0f;
            }
            if (o->phase_time > l20) {
                o->flags.b6 = 0;
                o->flags.b3 = 1;
                if (!o->roof_gun) o->roof_gun = EntityManager_find_by_name(&D_8035b330, "_SPWN_[roof_gun]_gun_romans", 0);
                if (o->roof_gun) {
                    o->roof_gun->s35();
                    if (!o->roof_gun->active) EntityManager_trigger(&D_8035b330, o->roof_gun->uid, o);
                }
                o->ladon->s35();
                o->phase = 1;
                o->phase_time = 0.0f;
            }
        } else if (o->phase == 1) {
            if (o->attack_time > l10) {
                ok = t->flags239.b6 == 0;
                if (d.y < 0.0f || fabsf_ptr(&d.y) > 0.5f * len || len < 40.0f) ok = false;
            }
            if (ok && !o->flags.b4 && o->ride) o->attack_time = 0.0f;
            if (o->phase_time > l30) {
                o->flags.b6 = 0;
                o->flags.b3 = 0;
                o->ladon->s35();
                o->phase = 2;
                o->phase_time = 0.0f;
            }
        } else if (o->phase == 2) {
            if (o->attack_time > l15) {
                ok = o->flags.b6 && !o->flags.b3;
                if (d.y < 0.0f || fabsf_ptr(&d.y) > 0.5f * len || len < 40.0f) ok = false;
            }
            if (ok && !o->flags.b4 && o->ride) {
                ActRideLadon_set_action(o->ride, 0, 1);
                o->attack_time = 0.0f;
            }
            if (o->phase_time > l12) {
                o->ladon->s35();
                o->phase = 0;
                o->phase_time = 0.0f;
            }
        }
    }
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
