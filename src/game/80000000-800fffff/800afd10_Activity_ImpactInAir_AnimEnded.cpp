/* 800afd10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactInAir_AnimEnded; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Character fields from character_generated.h. */
//CPP
#include "match/ctx.h"

#include "match/B/ringm.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
#include "include/anim_ids.h"
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x802f5d40
   (the table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
#define NO_MESSAGE "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n"
#include "include/sound.h"
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
u8 SoundVoice_IsPlaying(SoundVoice *);
void FxHandle_stop(FxHandle *);
}
/* whether the voice still plays the sound that this owner started on it */
static inline u8 Playing(SoundVoice *s, FxHandle *owner) {
    void *id = owner->sample;
    u8 playing = 0;
    if (owner == s->owner && id == s->sample) {
        if (s->delay != 0 || (s->ax != 0 && SoundVoice_IsPlaying(s))) playing = 1;
    }
    return playing;
}
/* one sound this activity has started */
struct Sound : FxHandle {
    u8 Playing() {
        if (!active) return 0;
        if (channel) return ::Playing(channel->voice, this);
        return 0;
    }
    void Stop() {
        if (def && Playing()) FxHandle_stop(this);
    }
};
struct Skeleton { char p0[0xc]; AnimClip *anim_data[1]; };
struct TargetModule { char p0[0x3c]; Bits8 order_flags; char p3d[0x98 - 0x3d]; u32 entityId; };
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    static float FrameTime(int f) { return 0.05f * (float)f; }
    void Play(int m, float from, float r, u8 loop) {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = m;
        anim.time = from;
        anim.speed = r;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b0 = loop;
        if (loop) {
            anim.loop_start = anim.time;
            anim.loop_end_frame = anim.frame + 2;
            anim.loop_length = FrameTime(anim.loop_end_frame) - anim.loop_start;
        }
        MatrixBlock_StartClip(&anim, &anim);
    }
    void Rewind() {
        anim.time = 0.0f;
        anim.frame = 0;
        MatrixBlock_StartClip(&anim, &anim);
    }
    u8 LiesStill() const {
        u8 still = 0;
        if (flags23a.b1 && !flags233.b3) still = 1;
        return still;
    }
};
static inline AnimClip *CurrentMotion(const Character *a) { return a->anim.skeleton->anim_data[a->anim.clip_id]; }
/* being knocked down: the motions come in two runs of seven, from 0x9d and from 0xa4 */
struct Knockdown {
    ActivityData base;
    int firstMotion;
    int stage;
    char p18[0x2c - 0x18];
    Sound sound;
    void MotionEnded();
};
struct OwnEntity {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
};
extern "C" {
extern char entities_8035b330[];
void Character_FinishDeath(Character *);
u8 Activity_ImpactInAir_KeepAttackersBack(Knockdown *);
void Activity_ImpactInAir_GetUp(Knockdown *, u8);
void Tactics_ClearNegativeMullerCount(char *);
OwnEntity *EntityManager_get_entity_mapped(char *, u32 id);
void AnimEnded__20Activity_ImpactInAirFv(Knockdown *k);
}
/* the motion has played to its end: go on to the next one */
void AnimEnded__20Activity_ImpactInAirFv(Knockdown *activity) {
    Character *character = activity->base.owner;
    switch (character->anim.clip_id) {
    case ANIM_IMPACT_IN_AIR_FRONT_START:
    case ANIM_IMPACT_IN_AIR_BACK_START:
        ((CharacterFns *)character)->Play(activity->firstMotion + 1, 0.0f, 1.0f, 1);
        activity->stage = 1;
        break;
    case ANIM_IMPACT_IN_AIR_FRONT_FALL_LOOP:    /* still falling */
    case ANIM_IMPACT_IN_AIR_BACK_FALL_LOOP:
        ((CharacterFns *)character)->Rewind();
        break;
    case ANIM_IMPACT_IN_AIR_FRONT_GROUND_IMPACT:    /* the dead stay in the last frame, the others go on lying */
    case ANIM_IMPACT_IN_AIR_BACK_GROUND_IMPACT:
        character->flags236.b2 = 0;
        activity->sound.Stop();
        character = activity->base.owner;
        if (((const CharacterFns *)character)->LiesStill()) {
            float end = CurrentMotion(character)->length - 0.001f;
            ((CharacterFns *)character)->Play(character->anim.clip_id, end, 0.0f, 0);
            Character_FinishDeath(activity->base.owner);
        } else {
            ((CharacterFns *)character)->Play(activity->firstMotion + 3, 0.0f, 1.0f, 1);
        }
        break;
    case ANIM_IMPACT_IN_AIR_FRONT_ON_GROUND_ALIVE:
    case ANIM_IMPACT_IN_AIR_BACK_ON_GROUND_ALIVE:
        activity->sound.Stop();
        if (Activity_ImpactInAir_KeepAttackersBack(activity)) ((CharacterFns *)activity->base.owner)->Rewind();
        else Activity_ImpactInAir_GetUp(activity, 0);
        break;
    case ANIM_IMPACT_IN_AIR_FRONT_GETUP:    /* on his feet again: the activity is over, and the AI gets message 0x4000 */
    case ANIM_IMPACT_IN_AIR_FRONT_ROLL_TO_UP:
    case ANIM_IMPACT_IN_AIR_BACK_GETUP:
    case ANIM_IMPACT_IN_AIR_BACK_ROLL_TO_UP:
        activity->sound.Stop();
        activity->base.owner->last_attacker = 0;
        activity->base.flags.byte.hi.b2 = 1;
        activity->base.flags.byte.hi.b1 = 1;
        Tactics_ClearNegativeMullerCount((char *)&activity->base.owner->health);
        {
            CombatManager *combat = activity->base.owner->combat_mgr;
            if (combat && combat->active) {
                TargetModule *navigator = combat->navigator;
                if (navigator->order_flags.b4 && navigator->entityId) {
                    OwnEntity *e = EntityManager_get_entity_mapped(entities_8035b330, navigator->entityId);
                    e->v42();
                }
                {
                    char *manager = (char *)combat;
                    struct Ring *r_;
                    struct Slot *message;
                    s8 i_;
                    s8 st_;
                    s32 k_;
                    r_ = (struct Ring *)(manager + 8);
                    RING_POST(manager, 0x4000, NO_MESSAGE, message)
                    *(u32 *)&message->arg = 0;
                    message->sender = 1;
                    message->flag = 1;
                }
            }
        }
        ((CharacterFns *)activity->base.owner)->Play(ANIM_FIGHT_READY, 0.0f, 1.0f, 1);
        break;
    case ANIM_IMPACT_IN_AIR_FRONT_MERCY:
    case ANIM_IMPACT_IN_AIR_BACK_MERCY:
        ((CharacterFns *)character)->Rewind();
        break;
    default:
        ((CharacterFns *)character)->Rewind();
        break;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(CharacterFns, sizeof(CharacterFns) == sizeof(Shared_Character));
SAME_LAYOUT(Knockdown, AT(Knockdown, base, Shared_ActivityData, flags));
