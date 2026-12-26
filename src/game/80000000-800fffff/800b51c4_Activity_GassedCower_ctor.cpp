/* Activity_GassedCower_ctor @ 800b51c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Activity_GassedCowerFP9Character */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h. */
/* Constructor of the activity that 800228d0 builds in the slot of a character; the class name keeps the address. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual u8 test();
};
struct O { u16 h; char p2[2]; Character *owner; int id; void *xc; };
struct OB { Bits8 b; };
extern "C" char D_80311958[], __vt__20Activity_GassedCower[];
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void SoundSystem_PlayCharacterSound(Character *, int, int);
extern "C" void Character_RumbleShort(Character *);
static inline void init(O *o, Character *a, int z, int one, int n, char *vt) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->owner = a;
    o->id = n;
    o->xc = vt;
    a->flags236.b5 = one;
    a->state30c.b6 = one;
    ((OB *)o)->b.b2 = z;
    ((OB *)o)->b.b1 = z;
    ((OB *)o)->b.b4 = z;
}
extern "C" O *__ct__20Activity_GassedCowerFP9Character(O *o, Character *a) {
    int k;
    init(o, a, 0, 1, 0xc4, __vt__20Activity_GassedCower);
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = 1;
    a->anim.time = 0.0f;
    a->anim.speed = 1.0f;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = 1;
    a->anim.loop_start = a->anim.time;
    k = a->anim.frame;
    a->anim.loop_end_frame = k + 8;
    {
        float d = 0.05f * (float)a->anim.loop_end_frame;
        a->anim.loop_length = d - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
    SoundSystem_PlayCharacterSound(a, 0xf, -1);
    if (((CharacterCalls *)a)->test()) Character_RumbleShort(a);
    return o;
}
