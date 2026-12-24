/* Order_UseBallista_UpdatePlayer @ 80037584  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra) */
/* Field names: progress (character_generated.h); order_default (80044474); input (8005686c); active (8005bf10 /
   8005c168). */
/* GC call shapes differing from signatures: 801919c4, 80191a50 and 80264810 return a byte here
 * (clrlwi. at 80037624, 80037734/800377d8/80037c44 and 80037884/80037bbc/80037ce0). 80037ae0..7b1c supplies r4-r7
 * through 801f71d0 to 801f8050..80. 80037b28 passes the fighter to 800404ac as at 8002617c..80,
 * though the callee ignores r3. The direction is scaled after normalisation (80037a80..ab0).
 * The unchecked point index at 80037940..60 is shared with the copy at 80037ad4..af8. */
/* One frame of the fighter's "held object" state (state object in r3, its owner at +0x20, the object it controls at +0x5c).
 * Called from 8003712c inside the published 80036f3c.
 * - Pad tests: the same inlined block six times (first 800375c0..80037614): record x4 < 0 = no pad, *x0 = pad number times
 *   the 12-byte records of D_80385970 (this frame) and D_80385940 (last frame). The published 8002bec8 has the same block.
 * - The pad helpers return bool: 80037688 passes the 0/1 to Ent_BALLISTA3_SetFireHeld with no clrlwi, and 80191a78 only stores that byte
 *   at +0x1b2.
 * - playing(): "is this sound handle still live", expanded three times; same body as in the published 80037ec8.
 * - release(): the block at the end is the one of the published 80036f3c (flag +0x1c, owner +0x239, 800666ac, 800440ec).
 * - D_80360434[0] is the current time, [1] the frame time. direction_length starts at 50.0f at 80477cdc (writable small data).
 * ORIGINAL READS UNSET VALUE (CONTRIBUTING "Unset reads"): 80037924 and 80037974 store f31 as the w lane of two stack vectors
 *   (sp+0x38, sp+0x28), and f31 is never written in this function (only saved at 80037590 and restored at 80037eb0). The
 *   three-float vector constructor leaves w unset and the assignment copies all four lanes.
 * The class and helper names are ours; the binary shows only the behaviour.
 */
#include "include/character_hit_800468e0.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
    f32 mag2() const { return x * x + y * y + z * z; }
    f32 len() const { return My_sqrtf(mag2()); }
    V4 &normalize() { f32 inv = 1.0f / len(); x *= inv; y *= inv; z *= inv; return *this; }
};

struct PadBits {
    Flags8 x0;
    u8 p1[0xb];
};
struct PadInput {
    int *x0;
    int x4;
};
struct FighterInput {
    char p0[0x2ec];
    PadInput **input;
};
struct GrabState;
struct Fighter {
    u8 p0[0x14];
    V4 pos;
    u8 p24[0xbc - 0x24];
    FighterInput *progress;
    u8 pc0[0x234 - 0xc0];
    Flags8 f234;
    u8 p235[0x239 - 0x235];
    Flags8 f239;
    u8 p23a[0x53c - 0x23a];
    GrabState *current_order;
    u8 p540[0x554 - 0x540];
    void *order_default;
};
struct Class_v8032e4c4 : EntityInterface {
    u8 p14[0x44 - 0x14];
    int x44;
    u8 p48[0x128 - 0x48];
    V4 x128;
    V4 pos;
    u8 p148[0x174 - 0x148];
    V4 x174[4];
    u8 p1b4[4];
    int x1b8;
};
struct Stream {
    u32 x0;
    u8 gap4[0x74];
    void *link;
    u8 gap7c[6];
    u16 active;
    u32 id;
};
struct Sound {
    u32 x0;
    u32 x4;
    Flags8 x8;
    u8 gap9[3];
    Stream **xc;
};
struct SceneLighting;

extern "C" {
extern PadBits D_80385940[];
extern PadBits D_80385970[];
extern f32 D_80360434[];
extern char D_803d5988[];
extern SceneLighting D_8038d9e0;
extern void *sda_m7538;
void Order_UseBallista_AimWithStick(GrabState *g);
u8 Ent_BALLISTA3_HasLoad(Class_v8032e4c4 *v);
void Ent_BALLISTA3_StartReload(Class_v8032e4c4 *v);
void Ent_BALLISTA3_SetFireHeld(Class_v8032e4c4 *v, bool on);
u8 Ent_BALLISTA3_CanFire(Class_v8032e4c4 *v);
void Ent_BALLISTA3_Fire(Class_v8032e4c4 *v);
void FxHandle_update(Sound *s, const V4 *at);
void SoundSystem_PlayAt(int kind, const V4 *at, int variant);
void *SoundTables_Pick(int kind, int col);
void fn_801806ac(Sound *s, void *id);
u8 fn_80264810(Stream *s);
void FxHandle_stop(Sound *s);
void FxHandle_play(Sound *s, const V4 *at);
int Grid_StepRay(void *o, const V4 *start, const V4 *dir, V4 *out);
void Order_UseBallista_Fire(GrabState *g, const V4 *d);
void EffectSet_update_beam(char *o, Fighter *f, const V4 *start, const V4 *from, const V4 *to);
void EffectSet_stop_beam(char *o);
void Character_RumbleShort(Fighter *f);
void SceneLighting_SetAlpha(SceneLighting *l, u8 alpha);
void SceneLighting_RestoreColour(SceneLighting *l);
void BallistaCamera_SetPullBack(f32 t);
void Entity_trigger_self(GrabState *g);
void Character_SetOrder(Fighter *f, void *target, u8 flag);
void Order_UseBallista_UpdatePlayer(GrabState *g);
}

static inline u8 playing(Sound *h)
{
    if (h->x8.f80 == 0)
        return 0;
    if (h->xc != 0) {
        Stream *s = *h->xc;
        u32 serial = h->x0;
        u8 yes = 0;
        if (h == s->link && serial == s->id) {
            if (s->active != 0 || (s->x0 != 0 && fn_80264810(s)))
                yes = 1;
        }
        return yes;
    }
    return 0;
}
/* x4 < 0: no pad. *x0 = pad number; D_80385970 = this frame, D_80385940 = last frame. */
static inline bool pad_08_new(PadInput *in)
{
    if (in->x4 >= 0) {
        int i = *in->x0;
        return !D_80385940[i].x0.f08 && D_80385970[i].x0.f08;
    }
    return false;
}
static inline bool pad_01_held(PadInput *in)
{
    if (in->x4 >= 0) {
        int i = *in->x0;
        return D_80385970[i].x0.f01 && D_80385940[i].x0.f01;
    }
    return false;
}
static inline bool pad_01_new(PadInput *in)
{
    if (in->x4 >= 0) {
        int i = *in->x0;
        return D_80385970[i].x0.f01 && !D_80385940[i].x0.f01;
    }
    return false;
}
static inline bool pad_04_new(PadInput *in)
{
    if (in->x4 >= 0) {
        int i = *in->x0;
        return D_80385970[i].x0.f04 && !D_80385940[i].x0.f04;
    }
    return false;
}

static f32 direction_length = 50.0f;

struct GrabState {
    u8 p0[0x1c];
    Flags8 flags;
    u8 p1d[3];
    Fighter *fighter;
    u8 p24[0x50 - 0x24];
    void *x50;
    u8 p54[4];
    int state;
    Class_v8032e4c4 *victim;
    u8 p60[0x80 - 0x60];
    u8 x80;
    f32 x84;
    u8 p88[0xd0 - 0x88];
    Sound xd0, xe0, xf0;
    f32 x100;

    void release() {
        flags.f40 = 0;
        Fighter *actor = fighter;
        if (x50) actor->f239.f10 = 1;
        Entity_trigger_self(this);
        if (!flags.f40 && actor->current_order == this) Character_SetOrder(actor, actor->order_default, 1);
    }
};

void Order_UseBallista_UpdatePlayer(GrabState *g)
{
    if (g->fighter->f234.f02) return;
    Order_UseBallista_AimWithStick(g);
    PadInput **pad = g->fighter->progress->input;
    if (pad_08_new(*pad) && Ent_BALLISTA3_HasLoad(g->victim)) Ent_BALLISTA3_StartReload(g->victim);
    Ent_BALLISTA3_SetFireHeld(g->victim, pad_01_held(*pad));
    if (g->victim->x44 == 2) {
        FxHandle_update(&g->xd0, &g->fighter->pos);
        FxHandle_update(&g->xe0, &g->fighter->pos);
        FxHandle_update(&g->xf0, &g->fighter->pos);
    }
    if (pad_01_new(*pad) && Ent_BALLISTA3_CanFire(g->victim) && g->victim->x44 == 2) {
        SoundSystem_PlayAt(0x23, &g->fighter->pos, 0);
        g->x100 = 0.2f + D_80360434[0];
    }
    if (pad_01_held(*pad) && Ent_BALLISTA3_CanFire(g->victim)) {
        if (g->victim->x44 == 2) {
            if (g->xd0.x4 == 0) fn_801806ac(&g->xd0, SoundTables_Pick(0x24, 0));
            if (g->xd0.x4 != 0 && !playing(&g->xd0) && D_80360434[0] >= g->x100) {
                g->x100 = 0.0f;
                FxHandle_stop(&g->xd0);
                FxHandle_play(&g->xd0, &g->fighter->pos);
            }
        }
        V4 hit;
        V4 start = g->victim->pos;
        V4 dir = g->victim->pos - g->victim->x128;
        Grid_StepRay(sda_m7538, &start, &dir, &hit);
        V4 d = hit - g->victim->x174[g->victim->x1b8];
        d.normalize();
        d *= direction_length;
        if (g->victim->x44 != 2) {
            Order_UseBallista_Fire(g, &d);
        } else {
            V4 from = g->victim->x174[g->victim->x1b8];
            EffectSet_update_beam(D_803d5988, g->fighter, &start, &from, &hit);
        }
        Ent_BALLISTA3_Fire(g->victim);
        Character_RumbleShort(g->fighter);
    } else {
        g->x100 = 0.0f;
        if (g->victim->x44 == 2) {
            EffectSet_stop_beam(D_803d5988);
            if (playing(&g->xd0)) FxHandle_stop(&g->xd0);
            if (pad_01_held(*pad) && !Ent_BALLISTA3_CanFire(g->victim)) {
                if (g->xe0.x4 == 0) fn_801806ac(&g->xe0, SoundTables_Pick(0x25, 0));
                if (g->xe0.x4 != 0 && !playing(&g->xe0)) FxHandle_play(&g->xe0, &g->fighter->pos);
            }
        }
    }
    u8 alpha = 0x80 - (int)(4.0f * (128.0f * g->x84));
    if (alpha > 0x80) alpha = 0x80;
    SceneLighting_SetAlpha(&D_8038d9e0, alpha);
    BallistaCamera_SetPullBack(4.0f * g->x84);
    if (g->x80) {
        g->x84 += 8.0f * D_80360434[1];
        if (g->x84 > 0.1f) g->x80 = 0;
    } else if (g->x84 < 0.0f) {
        SceneLighting_RestoreColour(&D_8038d9e0);
    } else {
        g->x84 -= D_80360434[1];
    }
    if (pad_04_new(*pad)) {
        g->victim->Use((EntityInterface *)g->fighter, 0);
        g->release();
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Fighter, AT(Fighter, pos, Shared_Character, pos) && AT(Fighter, progress, Shared_Character, progress) && AT(Fighter, f234, Shared_Character, flags234) &&
    AT(Fighter, f239, Shared_Character, flags239) && AT(Fighter, current_order, Shared_Character, order_cur) && AT(Fighter, order_default, Shared_Character, order_default));
