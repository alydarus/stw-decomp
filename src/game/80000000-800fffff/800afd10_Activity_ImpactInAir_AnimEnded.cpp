/* 800afd10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactInAir_AnimEnded */
/* Character fields from character_generated.h. */
//CPP
#include "match/ctx.h"

#include "match/B/ringm.h"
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
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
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
    Bits x8;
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
struct MotionSet { char p0[0xc]; Motion *motion[1]; };
struct Prop { char p0[0x3c]; Bits x3c; char p3d[0x98 - 0x3d]; u32 entityId; };
struct Brain { u8 awake; char p1[0x104 - 1]; Prop *prop; };
struct Actor {
    char p0[0xe0];
    char timer[0x188 - 0xe0];
    MotionSet *motions;
    char p18c[0x194 - 0x18c];
    int frame;
    float time;
    float rate;
    float loopFrom;
    float loopTime;
    int loopEnd;
    int motion;
    Bits anim_flags;
    char p1b1[0x233 - 0x1b1];
    Bits flags233;
    char p234[0x236 - 0x234];
    Bits flags236;
    char p237[0x23a - 0x237];
    Bits flags23a;
    char p23b[0x310 - 0x23b];
    char body[0x548 - 0x310];
    Brain *brain;
    char p54c[0x5e4 - 0x54c];
    int last_attacker;
    static float FrameTime(int f) { return 0.05f * (float)f; }
    void Play(int m, float from, float r, u8 loop) {
        if (anim_flags.b0) ActorAnimView_CaptureBlendPose(timer);
        motion = m;
        time = from;
        rate = r;
        frame = (int)(time / 0.05f);
        anim_flags.b0 = loop;
        if (loop) {
            loopFrom = time;
            loopEnd = frame + 2;
            loopTime = FrameTime(loopEnd) - loopFrom;
        }
        MatrixBlock_StartClip(timer, timer);
    }
    void Rewind() {
        time = 0.0f;
        frame = 0;
        MatrixBlock_StartClip(timer, timer);
    }
    u8 LiesStill() const {
        u8 still = 0;
        if (flags23a.b1 && !flags233.b3) still = 1;
        return still;
    }
};
static inline Motion *CurrentMotion(const Actor *a) { return a->motions->motion[a->motion]; }
/* being knocked down: the motions come in two runs of seven, from 0x9d and from 0xa4 */
struct Knockdown {
    Bits x0;
    char p1[3];
    Actor *owner;
    char p8[0x10 - 8];
    int firstMotion;
    int stage;
    char p18[0x2c - 0x18];
    Sound sound;
    void MotionEnded();
};
struct Entity {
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
void fn_80046ad0(Actor *);
u8 FUN_800b07f4(Knockdown *);
void Activity_ImpactInAir_GetUp(Knockdown *, u8);
void Tactics_ClearNegativeMullerCount(char *);
Entity *EntityManager_get_entity_mapped(char *, u32 id);
void Activity_ImpactInAir_AnimEnded(Knockdown *k);
}
/* the motion has played to its end: go on to the next one */
void Activity_ImpactInAir_AnimEnded(Knockdown *k) {
    Actor *a = k->owner;
    switch (a->motion) {
    case 0x9d:
    case 0xa4:
        a->Play(k->firstMotion + 1, 0.0f, 1.0f, 1);
        k->stage = 1;
        break;
    case 0x9e:
    case 0xa5:
        a->Rewind();
        break;
    case 0x9f:
    case 0xa6:
        a->flags236.b2 = 0;
        k->sound.Stop();
        a = k->owner;
        if (a->LiesStill()) {
            float end = CurrentMotion(a)->length - 0.001f;
            a->Play(a->motion, end, 0.0f, 0);
            fn_80046ad0(k->owner);
        } else {
            a->Play(k->firstMotion + 3, 0.0f, 1.0f, 1);
        }
        break;
    case 0xa0:
    case 0xa7:
        k->sound.Stop();
        if (FUN_800b07f4(k)) k->owner->Rewind();
        else Activity_ImpactInAir_GetUp(k, 0);
        break;
    case 0xa1:
    case 0xa3:
    case 0xa8:
    case 0xaa:
        k->sound.Stop();
        k->owner->last_attacker = 0;
        k->x0.b2 = 1;
        k->x0.b1 = 1;
        Tactics_ClearNegativeMullerCount(k->owner->body);
        {
            Brain *brain = k->owner->brain;
            if (brain && brain->awake) {
                Prop *prop = brain->prop;
                if (prop->x3c.b4 && prop->entityId) {
                    Entity *e = EntityManager_get_entity_mapped(entities_8035b330, prop->entityId);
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
        k->owner->Play(0x1a, 0.0f, 1.0f, 1);
        break;
    case 0xa2:
    case 0xa9:
        a->Rewind();
        break;
    default:
        a->Rewind();
        break;
    }
}
