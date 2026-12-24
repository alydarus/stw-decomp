/* 800b5a50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Activity_8031C08C_dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives the animation player at +0xe0 and frame/time/rate at +0x194..19c. anim_player.h identifies loop start, duration and end frame. GC 800abb38 reads the clip id at player +0xcc. */
//CPP
#include "match/ctx.h"

struct Tm { char d[0x10]; };
struct E { char pad[0xe0]; Tm tm; char pad2[0x194 - 0xf0]; int anim_frame; float anim_time; float anim_rate; char pad3[0x1ac - 0x1a0]; int anim_id; unsigned char looping : 1, b6 : 7; char pad4[0x23a - 0x1b1]; unsigned char x0 : 6, flag : 1, x1 : 1; };
struct B0 { int a; E *e; int b; };
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
extern "C" void Restore__17Actcd_TurnToStoneFv(void *);
struct Activity : B0 { virtual ~Activity(); virtual void v1() = 0; virtual void v2() = 0; };    /* vtable 0x8031BC48: both 0 */
struct Actcd_TurnToStone : Activity {
    virtual void v1();    /* 0x800b5b24 */
    virtual void v2();    /* 0x800b6964 */
    ~Actcd_TurnToStone() {
        if (e->flag) {
            Restore__17Actcd_TurnToStoneFv(this);
            E *c = e;
            float time = c->anim_time;
            int id = c->anim_id;
            if (c->looping) ActorAnimView_CaptureBlendPose(&c->tm);
            c->anim_id = id;
            c->anim_time = time;
            c->anim_rate = 1.0f;
            c->anim_frame = (int)(c->anim_time / 0.05f);
            c->looping = 0; MatrixBlock_StartClip(&c->tm, &c->tm);
        }
    }
};
extern "C" Actcd_TurnToStone *Activity_8031C08C_dtor(Actcd_TurnToStone *p) { p->Actcd_TurnToStone::~Actcd_TurnToStone(); return p; }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Tm, AT(Tm, d, Shared_AnimPlayer, rows));
SAME_LAYOUT(E, AT(E, tm, Shared_Character, anim) && AT(E, anim_frame, Shared_Character, anim.frame) && AT(E, anim_time, Shared_Character, anim.time) &&
    AT(E, anim_rate, Shared_Character, anim.speed) && AT(E, anim_id, Shared_Character, anim.clip_id) && AFTER(E, anim_id, Shared_Character, anim.flags) &&
    AFTER(E, pad4, Shared_Character, flags23a));
