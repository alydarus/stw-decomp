/* Ent_CUTSCENE_Think @ 8028d224  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by GPT-6.3 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Per-frame update of a cutscene entity. A waiting start goes through when the cutscene is of kind 1, when the player's
   activity allows it and no cutscene is current, or when the current one is of kind 0. Then the start or end effect is
   played once, and a cutscene that can be skipped is ended by a new press of pad bit 0x01 after its skip time.
   Evidence:
   - Class: vtable 8033fddc, constructor 8028cf80, made by the loader of entity type 101, ET_CUTSCENE (Xbox vtable 0x29ee78).
     Xbox partner 0x11cb00 has the same tests in the same order.
   - Fields: 8028d0e0 copies +0x24 and +0x34 from the level data and gives &+0x3c and &+0x40 to 8018383c, which looks
     effects up by name. 8028d190 sets +0x38 on activation. 8028d47c makes the cutscene current (8028f0ac), sets +0x39 and
     +0x3a, and +0x44 = time now + a constant. Here +0x39 chooses between the effects at +0x3c and +0x40.
   - CutsceneKind is inferred from the switch on +0x34 at 8028f11c..8028f12c, reached via 8028d49c.
     The matched source of 8028f0ac handles 2 and groups 0 and 1 together. Omitting both lower cases
     loses the bge at 8028f128 (76 words vs 77). Here 8028d244..48 tests 1 and 8028d290..94 tests 0.
   - D_804575a0 +0 is the current cutscene: 8028f0ac stores its argument there, Xbox 0x115670 clears it.
   - pad tables D_80385970 (now) and D_80385940 (before), pad index behind an input object whose +4 is negative without a
     pad: as in the published 8002b7f4 and 8016a910. D_80360434[0] is the time now (published 80037584).
   - GC 8028d27c..8028d2a4 materializes the null-safe kind test, also seen at Xbox 0x11cb38..0x11cb4b.
   - GC 8028d3a4..8028d3f4 checks input state, then indexes both pad tables without a further bounds check.
   - GC 8028d308..8028d310 and 8028d34c..8028d354 set xyz only, as does Xbox constructor 0x1ad190.
   - GC 8028d400..8028d414 consumes the returned entity via slot +0xe0 (Xbox 0x11cc00, +0xd8).
   - GC 8028d420..8028d434 forwards the second lookup result to 800dc268 without a null check.
   - GC 8028d438..8028d450 passes the same effect pointers as the virtual calls above to 8015a880.
   - The labels are unknown. The local is inferred from 8028d27c..8028d2a0 (flag r0, kind r3).
     With int, five instructions differ in register allocation. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

#include "include/entity_iface_803145bc.h"

struct Vec4 {
    f32 x, y, z, w;
    Vec4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct Effect {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(const Vec4 &pos, int b);
};

typedef EntityInterface Entity;

enum CutsceneKind { CUTSCENE_KIND_0, CUTSCENE_KIND_1, CUTSCENE_KIND_2 };

struct Cutscene {
    char p0[0x24];
    u8 can_skip;
    char p25[0x34 - 0x25];
    CutsceneKind kind;
    u8 start_waiting;
    u8 playing;
    u8 effect_waiting;
    Effect *start_effect;
    Effect *end_effect;
    f32 skip_time;
};

struct CurrentCutscene {
    Cutscene *cutscene;
    int x4;
    int x8;

    bool is_kind_0() const
    {
        CutsceneKind kind;
        bool r = false;
        if (cutscene) {
            kind = cutscene->kind;
            if (kind == CUTSCENE_KIND_0)
                r = true;
        }
        return r;
    }
};

struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };

struct Character { char p0[0x24c]; Bits activity_flags; };
struct World { char p0[8]; Character *player; char pc[4]; };

struct PadState { Bits buttons; char p1[0xb]; };
struct Input { int *pad; int state; };
struct Controls { char p0[0x20]; Input *input; char p24[0xc]; };
struct GameState { int x0[4]; };

extern "C" {
extern World D_80358f58;
extern CurrentCutscene D_804575a0;
extern f32 D_80360434[4];
extern Controls D_80365d8c;
extern PadState D_80385970[4], D_80385940[4];
extern GameState D_8038d3c8;
extern u8 sda13_m7e10;
void Restart__12RestartPointFP6Entity(CurrentCutscene *c, Cutscene *t);
void Ent_CUTSCENE_Begin(Cutscene *t);
void SoundMixer_StartCutscene(void);
void Entity_remove_from_update_list(Cutscene *t);
Entity *Entity_get_target(Cutscene *t); /* returns what 8006a218 finds; used here at 8028d400 and 8028d420 */
void GameState_GoToScene(GameState *g, Entity *e, u8 reset);
void SoundSystem_SetEffectAfterStop(Effect *e);
void Entity_trigger_target_as_self(Cutscene *t);
}

static inline u8 pressed_b7(Input *in)
{
    u8 r;
    if (in->state >= 0) {
        int i = *in->pad;
        r = 0;
        if (D_80385970[i].buttons.b7 && !D_80385940[i].buttons.b7)
            r = 1;
    } else {
        r = 0;
    }
    return r;
}

extern "C" void Think__12Ent_CUTSCENEFv(Cutscene *t)
{
    if (t->start_waiting) {
        if (t->kind == CUTSCENE_KIND_1 || (D_80358f58.player->activity_flags.b1 && !D_804575a0.cutscene) || D_804575a0.is_kind_0()) {
            if (D_804575a0.cutscene)
                Restart__12RestartPointFP6Entity(&D_804575a0, t);
            Ent_CUTSCENE_Begin(t);
            t->start_waiting = 0;
        }
        return;
    }
    if (t->effect_waiting) {
        if (t->playing) {
            if (t->start_effect) {
                SoundMixer_StartCutscene();
                t->start_effect->v3(Vec4(0.0f, 0.0f, 0.0f), 0);
            }
            t->effect_waiting = 0;
        } else {
            if (t->end_effect)
                t->end_effect->v3(Vec4(0.0f, 0.0f, 0.0f), 0);
            t->effect_waiting = 0;
            Entity_remove_from_update_list(t);
        }
    }
    if (t->can_skip && D_80360434[0] > t->skip_time && pressed_b7(D_80365d8c.input)) {
        if (Entity_get_target(t)->IsCheckpoint()) {
            Entity *e = Entity_get_target(t);
            GameState_GoToScene(&D_8038d3c8, e, 0);
            if (t->end_effect)
                SoundSystem_SetEffectAfterStop(t->end_effect);
            else
                SoundSystem_SetEffectAfterStop(t->start_effect);
            sda13_m7e10 = 1;
        } else {
            Entity_trigger_target_as_self(t);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, activity_flags, Shared_Character, activity));
