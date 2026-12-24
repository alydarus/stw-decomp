/* Actc1_Teleport_Update @ 801cba40  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and corrected by GPT-6.2 Astra)
   AI-generated. Pick-up activity tick by phase: 0 waits until the owner's clip is within 0.2 of its end, then
   moves to phase 1 and posts the owner position raised by one unit; 1 posts the item position once near the end
   (0.1) unless another item is held; 2 counts the wait down by the frame time, then restarts anim 0, hands the
   item to Character_Teleport, sets phase 3 and the activity flag bits, or posts the item when within 0.1.
   Evidence: two r13 guard bytes (-0x68cc/-0x68c4) with lfs 0.2/0.1 = function-local statics; the
   +0.0 additions are kept in the DOL, i.e. read from a local up vector (a 0.0f literal folds them away: 187
   words); slot +0x98 is the 37th virtual after the two-word vtable header; anim restart = the play inline shape
   (stop 8007b3ec, start 800abb38). Constants checked: 0.2, 0.1, 0.0, 1.0, 0.05.
   ORIGINAL READS UNSET VALUES: 801cbb28, 801cbbd0 and 801cbd38 pass only xyz initialised; 8023c4a4/b0 copies w. Character+0xe0..187 is AnimPlayer; Skeleton+0xc holds 0x184 animation pointers.
   8007b3ec reads state+0xb8 and 800abb4c/68 read state+0xcc/d0 through r4. The player starts at state+0. */
typedef float f32;
typedef unsigned char u8;

struct AnimBits { u8 playing : 1, rest : 7; };
struct HoldBits { u8 top : 3, holding : 1, low : 4; };
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct Tm { char d[0xa8]; };
struct Clip { char p0[8]; f32 length; };
struct ClipSet { char p0[0xc]; Clip *clip[0x184]; };
struct AnimState {
    Tm tm;
    ClipSet *clips;
    void *bone_matrices;
    char p190[4];
    int frame;
    f32 time;
    f32 rate;
    char p1a0[0x1ac - 0x1a0];
    int anim;
    AnimBits ab;
};
struct Owner {
    char p0[0x14];
    V4 pos;
    char p24[0xe0 - 0x24];
    AnimState state;
    char p1b4[0x5d0 - 0x1b4];
    HoldBits hold;
};
struct Prop {
    virtual void slot_00(); virtual void slot_01(); virtual void slot_02(); virtual void slot_03();
    virtual void slot_04(); virtual void slot_05(); virtual void slot_06(); virtual void slot_07();
    virtual void slot_08(); virtual void slot_09(); virtual void slot_10(); virtual void slot_11();
    virtual void slot_12(); virtual void slot_13(); virtual void slot_14(); virtual void slot_15();
    virtual void slot_16(); virtual void slot_17(); virtual void slot_18(); virtual void slot_19();
    virtual void slot_20(); virtual void slot_21(); virtual void slot_22(); virtual void slot_23();
    virtual void slot_24(); virtual void slot_25(); virtual void slot_26(); virtual void slot_27();
    virtual void slot_28(); virtual void slot_29(); virtual void slot_30(); virtual void slot_31();
    virtual void slot_32(); virtual void slot_33(); virtual void slot_34(); virtual void slot_35();
    virtual V4 *where();
};
struct ActFlags { u8 a : 1, f6 : 1, f5 : 1, c : 5; u8 lo; };
struct Activity {
    ActFlags flags;
    Owner *owner;
    int id;
    virtual void d0();
};
struct Pickup : Activity {
    Prop *item;
    Prop *other;
    f32 wait;
    u8 sent;
    char p1d[3];
    int phase;
};

extern "C" {
extern char *sda_m69c0;
extern f32 D_80360434[];
void ActorAnimView_CaptureBlendPose(AnimState *);
void MatrixBlock_StartClip(Tm *, AnimState *);
void Character_Teleport(Owner *, const V4 *, u8);
int fn_8023c474(char *, const V4 *);
void Actc1_Teleport_Update(Pickup *a);
}

static inline void play(Owner *o, int anim)
{
    if (o->state.ab.playing)
        ActorAnimView_CaptureBlendPose(&o->state);
    o->state.anim = anim;
    o->state.time = 0.0f;
    o->state.rate = 1.0f;
    o->state.frame = (int)(o->state.time / 0.05f);
    o->state.ab.playing = 0;
    MatrixBlock_StartClip(&o->state.tm, &o->state);
}

static inline void notify_at(const V4 *p)
{
    V4 at;
    {
        V3 up;
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
        f32 z = p->z + up.z;
        f32 y = p->y + up.y;
        f32 x = p->x + up.x;
        at.x = x;
        at.y = y;
        at.z = z;
    }
    fn_8023c474(sda_m69c0 + 0xb4, &at);
}

void Actc1_Teleport_Update(Pickup *a)
{
    static f32 lead_in = 0.2f;
    static f32 lead_out = 0.1f;
    switch (a->phase) {
    case 0: {
        Owner *o = a->owner;
        Clip *c = o->state.clips->clip[o->state.anim];
        if (o->state.time >= c->length - lead_in) {
            a->phase = 1;
            notify_at(&a->owner->pos);
        }
        break;
    }
    case 1: {
        Owner *o = a->owner;
        Clip *c = o->state.clips->clip[o->state.anim];
        if (!a->other && !a->sent && o->state.time >= c->length - lead_out) {
            a->sent = 1;
            notify_at(a->item->where());
        }
        break;
    }
    case 2:
        a->wait -= D_80360434[1];
        if (a->wait <= 0.0f) {
            play(a->owner, 0);
            Character_Teleport(a->owner, a->item->where(), 1);
            a->phase = 3;
            a->owner->hold.holding = 0;
            a->flags.f5 = 1;
            a->flags.f6 = 1;
        } else if (!a->sent && a->wait <= lead_out) {
            a->sent = 1;
            notify_at(a->item->where());
        }
        break;
    case 3:
        break;
    }
}
