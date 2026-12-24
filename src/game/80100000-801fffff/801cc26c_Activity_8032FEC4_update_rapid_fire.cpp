/* Activity_8032FEC4_update_rapid_fire @ 801cc26c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.2 Astra; from the DOL)
   AI-generated. Per-frame update of a charge: while not finished, compares the unit's animation time with the
   running animation's hold and full marks (0.05 s units); past the full mark it restarts the animation while
   the shared counter allows (EffectSet_is_volley_active / EffectSet_get_volley_count < 19), otherwise marks the charge finished; between the
   marks it fires EffectSet_start_volley(..., 5) once at the target; before the hold mark it primes the unit 0.75 s early.
   Then it turns the unit towards the target (fn_802d1ea0 of the xz offset; `turned` set when the yaw changes).
   Rewrite of the old source without its optimisation pragma, volatile and identity helpers (same behaviour).
   Constants checked in the DOL .sdata2: 0.1, 0.05, 0.75, 1.0.
   Function-local statics: two guarded one-time initialisations (0.1f into r13-0x68c0, 20 into r13-0x68b8,
     guards at r13-0x68bc / r13-0x68b4; 801cc298..801cc2e0); only the int is read afterwards.
   `now`: the unit time is read into a named local before each compare (FPR order of 801cc2f4..801cc304).
   primed(): the bit at 0x30c is tested through a const accessor and read again for the store (801cc484,
     801cc4a4), the read-modify-write also preserves the other flag bits.
   8003b870/8003b890..a0 clear 0x184 four-byte entries at +0xc. Caller 801cc58c (Activity_8032FEC4_Update) names Activity_8032FEC4_update_rapid_fire; the catalogue label fn is shared. */
typedef unsigned char u8;
typedef float f32;
struct Bits8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct AnimData { char p0[0x31]; u8 hold; u8 full; };
struct Skeleton { char p0[0xc]; AnimData *anim_data[0x184]; };
struct Anim { char p[0xa8]; };
struct Unit {
    char p0[0x14]; f32 x; char p18[4]; f32 z; char p20[0x30]; f32 yaw; char p54[0xe0 - 0x54]; Anim anim;
    Skeleton *skeleton; char p18c[0x194 - 0x18c]; int frame; f32 time; f32 rate; char p1a0[0xc];
    int anim_id; Bits8 f1b0; char p1b1[0x13]; u8 turned; char p1c5[0x233 - 0x1c5]; Bits8 f233; char p234[0x30c - 0x234];
    Bits8 f30c;
};
struct Charge { char p0[4]; Unit *who; char p8[8]; Unit *target; char p14[0x11]; Bits8 f25; };
extern "C" {
extern char D_803d5988[];
u8 EffectSet_is_volley_active(void *);
int EffectSet_get_volley_count(void *);
void EffectSet_start_volley(void *, Unit *, Unit *, int);
void ActorAnimView_CaptureBlendPose(Anim *);
void MatrixBlock_StartClip(Anim *, Anim *);
void Activity_8032FEC4_update_rapid_fire(Charge *c);
double atan2(double, double);
}
static inline f32 yaw_to(const Unit *a, const Unit *b) { return (f32)atan2(b->x - a->x, b->z - a->z); }
static inline bool primed(const Unit *u) { return u->f30c.b1; }
static inline void set_yaw(Unit *u, f32 a)
{
    if (u->yaw != a)
        u->turned = 1;
    u->yaw = a;
}
void Activity_8032FEC4_update_rapid_fire(Charge *c)
{
    f32 now;
    if (!c->f25.b1) {
        AnimData *s = c->who->skeleton->anim_data[c->who->anim_id];
        static f32 step = 0.1f;
        static int max_count = 20;
        f32 lim = 0.05f * (f32)s->hold;
        now = c->who->time;
        if (now >= lim) {
            c->who->f233.b6 = 0;
            now = c->who->time;
            if (now >= 0.05f * (f32)s->full) {
                if (EffectSet_is_volley_active(D_803d5988) && EffectSet_get_volley_count(D_803d5988) < max_count - 1) {
                    int k;
                    Unit *u;
                    f32 t;
                    u = c->who;
                    t = 0.05f * (f32)s->hold;
                    k = u->anim_id;
                    if (u->f1b0.b0)
                        ActorAnimView_CaptureBlendPose(&u->anim);
                    u->anim_id = k;
                    u->time = t;
                    u->rate = 1.0f;
                    u->frame = (int)(u->time / 0.05f);
                    u->f1b0.b0 = 0;
                    MatrixBlock_StartClip(&u->anim, &u->anim);
                } else {
                    c->who->f233.b6 = 1;
                    c->f25.b0 = 0;
                    c->f25.b1 = 1;
                }
            } else {
                if (!c->f25.b0 && c->target)
                    EffectSet_start_volley(D_803d5988, c->who, c->target, 5);
                c->f25.b0 = 1;
            }
        } else {
            Unit *u = c->who;
            if (!primed(u) && u->time >= lim - 0.75f)
                u->f30c.b1 = 1;
        }
    }
    if (c->target)
        set_yaw(c->who, yaw_to(c->who, c->target));
}
