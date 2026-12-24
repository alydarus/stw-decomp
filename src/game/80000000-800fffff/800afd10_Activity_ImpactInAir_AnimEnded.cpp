/* 800afd10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactInAir_AnimEnded */
/* Character fields from character_generated.h. */
//CPP
#include "match/ctx.h"

#include "match/B/ringm.h"
#include "include/shared/character.h"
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
struct Stream {
    u32 open;
    char p4[0x78 - 4];
    u32 *user;
    char p7c[0x82 - 0x7c];
    u16 playing;
    u32 id;
};
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
u8 fn_80264810(Stream *);
void FxHandle_stop(u32 *);
}
/* whether the stream still plays the sound that this owner started on it */
static inline u8 Playing(Stream *s, u32 *owner) {
    u32 id = *owner;
    u8 playing = 0;
    if (owner == s->user && id == s->id) {
        if (s->playing != 0 || (s->open != 0 && fn_80264810(s))) playing = 1;
    }
    return playing;
}
/* one sound this activity has started */
struct Sound {
    u32 id;
    u32 started;
    Bits8 x8;
    char p9[3];
    Stream **stream;
    u8 Playing() {
        if (!x8.b0) return 0;
        if (stream) return ::Playing(*stream, &id);
        return 0;
    }
    void Stop() {
        if (started && Playing()) FxHandle_stop(&id);
    }
};
struct Motion { char p0[8]; float length; };
struct Skeleton { char p0[0xc]; Motion *motion[1]; };
struct TargetModule { char p0[0x3c]; Bits8 x3c; char p3d[0x98 - 0x3d]; u32 entityId; };
/* functions of this file on the shared Character */
struct Actor : Character {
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
static inline Motion *CurrentMotion(const Character *a) { return a->anim.skeleton->motion[a->anim.clip_id]; }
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
void fn_80046ad0(Character *);
u8 Activity_ImpactInAir_KeepAttackersBack(Knockdown *);
void Activity_ImpactInAir_GetUp(Knockdown *, u8);
void Tactics_ClearNegativeMullerCount(char *);
OwnEntity *EntityManager_get_entity_mapped(char *, u32 id);
void Activity_ImpactInAir_AnimEnded(Knockdown *k);
}
/* the motion has played to its end: go on to the next one */
void Activity_ImpactInAir_AnimEnded(Knockdown *k) {
    Character *a = k->base.owner;
    switch (a->anim.clip_id) {
    case 0x9d:
    case 0xa4:
        ((Actor *)a)->Play(k->firstMotion + 1, 0.0f, 1.0f, 1);
        k->stage = 1;
        break;
    case 0x9e:
    case 0xa5:
        ((Actor *)a)->Rewind();
        break;
    case 0x9f:
    case 0xa6:
        a->flags236.b2 = 0;
        k->sound.Stop();
        a = k->base.owner;
        if (((const Actor *)a)->LiesStill()) {
            float end = CurrentMotion(a)->length - 0.001f;
            ((Actor *)a)->Play(a->anim.clip_id, end, 0.0f, 0);
            fn_80046ad0(k->base.owner);
        } else {
            ((Actor *)a)->Play(k->firstMotion + 3, 0.0f, 1.0f, 1);
        }
        break;
    case 0xa0:
    case 0xa7:
        k->sound.Stop();
        if (Activity_ImpactInAir_KeepAttackersBack(k)) ((Actor *)k->base.owner)->Rewind();
        else Activity_ImpactInAir_GetUp(k, 0);
        break;
    case 0xa1:
    case 0xa3:
    case 0xa8:
    case 0xaa:
        k->sound.Stop();
        k->base.owner->last_attacker = 0;
        k->base.flags.byte.hi.b2 = 1;
        k->base.flags.byte.hi.b1 = 1;
        Tactics_ClearNegativeMullerCount((char *)&k->base.owner->health);
        {
            CombatManager *brain = k->base.owner->combat_mgr;
            if (brain && brain->active) {
                TargetModule *prop = brain->navigator;
                if (prop->x3c.b4 && prop->entityId) {
                    OwnEntity *e = EntityManager_get_entity_mapped(entities_8035b330, prop->entityId);
                    e->v42();
                }
                {
                    char *m = (char *)brain;
                    struct Ring *r_;
                    struct Slot *s;
                    s8 i_;
                    s8 st_;
                    s32 k_;
                    r_ = (struct Ring *)(m + 8);
                    RING_POST(m, 0x4000, NO_MESSAGE, s)
                    *(u32 *)&s->arg = 0;
                    s->sender = 1;
                    s->flag = 1;
                }
            }
        }
        ((Actor *)k->base.owner)->Play(0x1a, 0.0f, 1.0f, 1);
        break;
    case 0xa2:
    case 0xa9:
        ((Actor *)a)->Rewind();
        break;
    default:
        ((Actor *)a)->Rewind();
        break;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Actor, sizeof(Actor) == sizeof(Shared_Character));
SAME_LAYOUT(Knockdown, AT(Knockdown, base, Shared_ActivityData, flags));
