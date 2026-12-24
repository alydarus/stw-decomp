/* 80287440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP5OwnerfP5Owner; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80287618 skips the UID copy on null, but 80287644 and 80287688 still dereference the target.
 * GC 8028751c/68 and 80287584/d0 call the animation stop and start routines at 8007b3ec and 800abb38.
 * Character offsets follow w6_types.h. game/player_800a8204.h gives turned at +0x1c4. GC 80287854 validates the target UID at +0x14. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0x10]; };
struct V4 { float x, y, z, w; };
struct OwnerV { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44(); };
struct Character : OwnerV {
    unsigned short h4, uid; char p0[0xc]; V4 v; V4 v24; char pad[0x44 - 0x34]; unsigned char phys_enabled; char pad45[0x50 - 0x45]; float yaw; char pad54[0x58 - 0x54]; float x58, x5c, x60; char pad64[0xbc - 0x64];
    B8 *progress; struct C0 { char p[0x1d]; unsigned char b1d; } *power; char padc4[0xe0 - 0xc4];
    Tm tm; char pad2[0x188 - 0xf0]; char *skeleton; char *bone_matrices; char pad2b[0x194 - 0x190];
    int n; float anim_time; float anim_rate; float v1a0; float v1a4; int n2; int anim_id; B8 f1b0;
    char pad3[0x1c4 - 0x1b1]; unsigned char turned; char pad3b[0x233 - 0x1c5];
    B8 f233; B8 f234; B8 f235; B8 f236; char kill_flag, x238; B8 f239; B8 f23a; char pad4[0x240 - 0x23b];
    unsigned char hang_time; char pad5[0x2e4 - 0x241]; V4 v2e4; char pad6[0x2fc - 0x2f4]; float x2fc, x300, x304; B8 f308; char x309[3]; B8 f30c; char x30d[3];
    struct Sp { char p[0x10]; float x10; char p14[0x28 - 0x14]; float speed; } *stats; char pad7[0x4fa - 0x314]; unsigned char x4fa, x4fb, x4fc; char pad7b[0x544 - 0x4fd];
    void *order_next; void *combat_mgr; char pad7c[0x5d0 - 0x54c]; B8 f5d0; B8 f5d1;
};
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
struct Activity {
    unsigned short f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 5, f11 : 1, f12 : 4;
    Character *owner; int id;
    virtual void d0();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
};
extern char D_803a871c[];
extern void *sda13_m7708;
extern "C" {
void PowerState_spend_rage(void *, int);
void fn_801472a8(void *, int);
void Character_RumbleShort(void *);
double atan2(double, double);
u8 Rage_is_active(void *);
void PowerState_end_rage(void *);
}
struct D_8033fa34;
extern "C" void fn_80287a78(D_8033fa34 *);
extern "C" void fn_80287b88(D_8033fa34 *);
static inline void Play(Character *o, int anim, float start_t) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->anim_id = anim;
    o->anim_time = start_t;
    o->anim_rate = 0.0f;
    o->n = (int)(o->anim_time / 0.05f);
    o->f1b0.b0 = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
static inline void Face(Character *o, const Character *at) {
    float yaw = (float)atan2(at->v.x - o->v.x, at->v.z - o->v.z);
    if (o->yaw != yaw) o->turned = 1;
    o->yaw = yaw;
}
struct D_8033fa34 : Activity {
    Character *target; u32 targetId; float x18; float x1c; char pad[0x10]; signed char b30;
    virtual void d0();
    D_8033fa34(Character *o, float f, Character *t);
};
D_8033fa34::D_8033fa34(Character *o, float f, Character *t) : Activity(o, 0x2a) {
    target = 0;
    o->f236.b5 = 1;
    o->f5d0.b3 = 1;
    o->f30c.b6 = 1;
    if (o->anim_id != 0x20) Play(o, 0x20, 0.0f);
    else Play(o, 0x20, o->anim_time);
    f2 = 0;
    f1 = 0;
    f4 = 0;
    b30 = -1;
    PowerState_spend_rage(o->power, 100);
    target = t;
    if (t) targetId = t->uid;
    x18 = 0.0f;
    x1c = f;
    fn_801472a8(D_803a871c, 7);
    if (t->v44() || o->v44()) Character_RumbleShort(sda13_m7708);
    Face(o, target);
    if (Rage_is_active(o->power)) PowerState_end_rage(o->power);
    fn_80287a78(this);
    fn_80287b88(this);
}
