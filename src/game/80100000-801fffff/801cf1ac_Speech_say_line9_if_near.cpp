/* Speech_say_line9_if_near @ 801cf1ac  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Rewrite of a tricked match. When the shared timer at r13-0x68a8 is idle and the object stands within 12 units of the
 * object at r13-0x7708, is not flagged at +0x233 bit 0x40 and the table at 0x8038ca98 has no bit for the pair of bytes at
 * +0x232, the timer is rearmed from the float at r13-0x8000 and, unless one of the two checks on id 3 is busy, the object
 * plays sound 9.
 * Shape from the Xbox partner 0x15a60: the distance is operator- (0x1ad760) then mag2 (0x1ad530) on the
 * positions; the table test is inline there too, indexing with the zero-extended byte (movzx). On the GC the index is
 * masked after the load (rlwinm 2,22,29) and the shift count is used as loaded, which is what passing the two signed
 * bytes to u8 parameters gives; a u8 field indexes with slwi (1 of 58 words off). */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
    V3(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
    V3 operator-(const V3 &rhs) const { return V3(x - rhs.x, y - rhs.y, z - rhs.z); }
    f32 mag2() const { return x * x + y * y + z * z; }
};

struct Obj_801cf1ac {
    char pad0[0x14];
    V3 pos;
    char pad20[0x232 - 0x20];
    s8 alliance_group;
    u8 x233_80 : 1;
    u8 x233_40 : 1;
};

extern "C" {
extern u32 sda_m68a8;
extern Obj_801cf1ac *sda_m7708;
extern f32 sda_m8000;
extern u32 D_8038ca98[];
u8 SoundStreams_IsPlaying(int);
u8 SoundStreams_IsStarting(int);
void SoundSystem_PlayCharacterSound(Obj_801cf1ac *o, int sound, int type);
}

static inline u32 pair_bit(u8 row, u8 col)
{
    return D_8038ca98[row] & (1 << col);
}

extern "C" void Speech_say_line9_if_near(Obj_801cf1ac *o)
{
    if (sda_m68a8 != 0) {
        return;
    }
    Obj_801cf1ac *other = sda_m7708;
    V3 d = o->pos - other->pos;
    if (d.mag2() <= 144.0f && !o->x233_40 && !pair_bit(o->alliance_group, other->alliance_group)) {
        sda_m68a8 = sda_m8000;
        if (!SoundStreams_IsPlaying(3) && !SoundStreams_IsStarting(3)) {
            SoundSystem_PlayCharacterSound(o, 9, -1);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Obj_801cf1ac, AT(Obj_801cf1ac, pos, Shared_Character, pos) && AT(Obj_801cf1ac, alliance_group, Shared_Character, alliance_group) && AFTER(Obj_801cf1ac, alliance_group, Shared_Character, flags233));
