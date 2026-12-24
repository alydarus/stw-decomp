/* 80016d34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Act0a_IdleLocomotionFP9Character; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803118cc of Act0a_IdleLocomotion (80017038, 8001715c), id 0xa. */
/* Field names: character_generated.h; steer_radius_sq (80017e34: squared arrival distance); steer_turn, steer_yaw
   (800436a0: heading to steer and the wrapped turn); player_input (80044474); prev_pos_x (80045e44 keeps the place
   before the move); scale (800473c8 scales the matrix by it); path_active, path_last_point (800ecdbc). */
//CPP
#include "match/ctx.h"


/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0x10]; };
struct V4 { float x, y, z, w; };
struct Character {
    char p0[0x14]; V4 v; V4 v24; char pad[0x44 - 0x34]; unsigned char phys_enabled; char pad45[0x50 - 0x45]; float yaw; char scale[0x58 - 0x54]; float prev_pos_x, x5c, x60; char pad64[0xbc - 0x64];
    B8 *progress; struct C0 { char p[0x1d]; unsigned char b1d; } *power; char char_type[0xe0 - 0xc4];
    Tm tm; char pad2[0x188 - 0xf0]; char *skeleton; char *bone_matrices; char pad2b[0x194 - 0x190];
    int n; float anim_time; float anim_rate; float anim_time_prev; float anim_frame_err; int n2; int state; B8 f1b0;
    char pad3[0x1c4 - 0x1b1]; unsigned char yawChanged; char pad3b[0x233 - 0x1c5];
    B8 f233; B8 f234; B8 f235; B8 f236; char kill_flag, x238; B8 f239; B8 f23a; char pad4[0x240 - 0x23b];
    unsigned char hang_time; char pad5[0x2e4 - 0x241]; V4 v2e4; char pad6[0x2fc - 0x2f4]; float steer_yaw, steer_turn, steer_radius_sq; B8 f308; char x309[3]; B8 f30c; char x30d[3];
    struct Sp { char p[0x10]; float x10; char p14[0x28 - 0x14]; float speed; } *stats; char pad7[0x4fa - 0x314]; unsigned char path_last_point, path_active, x4fc; char pad7b[0x544 - 0x4fd];
    void *order_next; void *combat_mgr; char player_input[0x5d0 - 0x54c]; B8 f5d0; B8 f5d1;
};
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
struct Activity {
    unsigned short f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 5, f11 : 1, f12 : 4;
    Character *owner; int id;
    virtual void d0();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
static inline void Play(Character *o, int anim, float start_t, int ahead) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = anim;
    o->anim_time = start_t;
    o->anim_rate = 1.0f;
    o->n = (int)(o->anim_time / 0.05f);
    o->f1b0.b0 = 1;
    o->anim_time_prev = o->anim_time;
    o->n2 = o->n + ahead;
    float end = 0.05f * (float)o->n2;
    o->anim_frame_err = end - o->anim_time_prev;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
/* the state is read again here in the original (lwz 0x1ac at 0x80016f68): a const-pointer accessor */
static inline bool moving(const Character *o) { return o->state != 0; }
struct Act0a_IdleLocomotion : Activity { Act0a_IdleLocomotion(Character *o); virtual void d0(); };
Act0a_IdleLocomotion::Act0a_IdleLocomotion(Character *o) : Activity(o, 10) {
    o->f30c.b5 = 1;
    f1 = 1;
    f2 = 1;
    o->f236.b5 = 1;
    if (!o->f308.b1) {
        if (o->state == 0x14 || o->state == 0x15) {
            o->f308.b1 = 1;
            if (o->f1b0.b0) Play(o, 0, 0.0f, 2);
            else Play(o, 0x19, 0.51f, 4);
        } else if (moving(o)) {
            Play(o, 0, 0.0f, 2);
        }
    }
}
void use_d(Character *o) { new Act0a_IdleLocomotion(o); }
