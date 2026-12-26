/* LadonManager_Think @ 801e8e50  EXACT GC/2.7 -O4,s -str pool - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the Ladon manager as in
   801e93f8. */
/* Xbox pair 0xf20d0: after the base test (0x115980, GC 80066998) and unless flag 0x80 of +0x34 is set: flag 0x04 of +0x34 */
/* = (sda_m7708 +0x254 == 0xbb), copied to bit 0x40 of D_80448bc0 +0x753 (Xbox 0xf2128 writes bit 9 of the halfword at 0x2d2eaa); */
/* 801e84cc (Xbox 0xf1d80); flag 0x08 = !(bits 0x40 and 0x20 of sda_m7708 +0x352), the getter's byte materialised first (Xbox */
/* 0xf2149/0xf214d set al to 1 or 0 and test it, GC masks it with clrlwi before cntlzw); then the first character of the */
/* D_80358f58 table with type 0x39 (+0xc4) and bit 0x80 of +0x233 clear starts the sound kept at +0x24 once. */
/* The +0x34 flags are bool bitfields (Xbox 0xf2154 sete, then shift). Callees as the binary shows (issue #14): 80066998 returns a */
/* byte (GC tests the low byte, Xbox al); 8027f0b0 receives -1.0, 1 and the character found (Xbox 0xf21bd pushes the character, */
/* 1 and 0xbf800000; GC passes them in f1, r4 and r5). D_804792c0 is the r13-0x69c0 manager (as in 801c5274). */
/* Independent review (GPT-6.2 Astra): The callee 801e84cc writes object+0xba0 at 801e85dc. GC 801e8f10 tests the computed element address; 801e8f30 computes it again for the sound call. */
#include "match/ctx.h"

struct Bits { u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1; };
struct Flags { bool f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1; };
struct Chr { char p0[0xc4]; int char_type; char pc8[0x233 - 0xc8]; Bits flags233; char p234[0xea0 - 0x234]; };
struct Tab { char p0[8]; Chr *x8; char pc[4]; u32 x10; };
struct Game {
    char p0[0x254]; int activity_id;
    char p258[0x352 - 0x258]; Bits flags42;
    u8 x352_both() const { return flags42.f40 && flags42.f20; }
};
struct G_80448bc0 { char p0[0x753]; Bits x753; };
struct Snd { char p0[0x10]; };
struct Mgr { char p0[0x168]; Snd ladon_decays; };
struct Obj { char p0[0x24]; int decay; char p28[0x34 - 0x28]; Flags flags; char p35[0xb98-0x35]; int xb98; f32 xb9c, xba0; };

extern Tab D_80358f58;
extern G_80448bc0 D_80448bc0;
extern Game *sda_m7708;
extern Mgr *D_804792c0;
extern "C" u8 Entity_parent_allows(Obj *o);
extern "C" void LadonManager_update_phase(Obj *o);
extern "C" int LadonDecays_Start(Snd *s, int n, Chr *c, f32 vol);

extern "C" void Think__12LadonManagerFv(Obj *o) {
    if (Entity_parent_allows(o) && !o->flags.f80) {
        o->flags.f04 = sda_m7708->activity_id == 0xbb;
        D_80448bc0.x753.f40 = o->flags.f04;
        LadonManager_update_phase(o);
        u8 both = sda_m7708->x352_both();
        o->flags.f08 = !both;
        Chr *c = 0;
        for (u32 i = 0; i < D_80358f58.x10; i++) {
            if (&D_80358f58.x8[i] && D_80358f58.x8[i].char_type == 0x39 && !D_80358f58.x8[i].flags233.f80) {
                c = &D_80358f58.x8[i];
                break;
            }
        }
        if (c && o->decay == -1) o->decay = LadonDecays_Start(&D_804792c0->ladon_decays, 1, c, -1.0f);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Chr, AT(Chr, char_type, Shared_Character, char_type) && AT(Chr, flags233, Shared_Character, flags233) && sizeof(Chr) == sizeof(Shared_Character));
SAME_LAYOUT(Game, AT(Game, activity_id, Shared_Character, activity.data.id) && AT(Game, flags42, Shared_Character, health.flags42));
