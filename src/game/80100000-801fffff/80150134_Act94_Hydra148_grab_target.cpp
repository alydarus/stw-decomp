/* 80150134 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act94_Hydra148_grab_target */
//CPP
#include "match/ctx.h"


#include "match/G2/act3.h"
#include "match/G3/hnd.h"
typedef unsigned long size_t;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fbc98
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802fbe0a */
static const char *earlierText[20] = {
    "HHM_STARTING",
    "HHM_DEAD",
    "HHM_NORMAL",
    "HHM_HYDRA_HIT_BY_POWER",
    "Hit",
    "ALL_HYDRA_HIDE_WHILE_PLAYERS_POPS_ONE_HEAD",
    "HHM_MOTHER_AWAITING_EMERGING",
    "HHM_MOTHER_AWAITING_EMERGING_PART_2",
    "HHM_MOTHER_AWAITING_EMERGING_DAUGHTERS_HIDING",
    "HHM_MOTHER_EMERGING",
    "HHM_BREATH_ATTACK_STARTING",
    "HHM_BREATH_ATTACK_WAITING",
    "HHM_BREATH_ATTACK_WAITING_PART2",
    "HHM_BREATH_ATTACKING",
    "HHM_MOTHER_ATTACK_STARTUP",
    "HHM_MOTHER_ATTACK_WAITING",
    "HHM_MOTHER_ATTACKING",
    "NUM_HHM_STATUSES",
    "\?\?\?\?\??",
    "_MM_HYDRA_MOTHERHEAD_APPEARS",
};
static inline void loopN(Character *o, int st, int k) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = st;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + k;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct X { char p[0x54]; Bits8 f54; };
struct G { char p[0x20]; Bits8 f20; char p1[0x30c - 0x21]; X *head_entity[8]; char p2[0x354 - 0x32c]; int railcam; };
extern "C" G *HydraHeads_Get(void);
extern "C" void Activities_Destroy(void *);
extern "C" void *Activities_placement_new(unsigned long, void *);
inline void *operator new(unsigned long n, void *place) { return Activities_placement_new(n, place); }
struct Act95_HeldByHydra { char p[0x28]; Act95_HeldByHydra(Character *, Character *); };
extern char D_8035b330[];
extern "C" Entity *EntityManager_find_by_name(void *, const char *, int);
extern "C" void EntityManager_trigger(void *, u16, G *);
struct A1 : Activity { float v10[4]; Character *target; char p24[4]; int step; char p2c[0x38 - 0x2c]; s8 head_index; char p39[3]; H h; A1(); };
static inline void setx(s8 k) {
    G *g = HydraHeads_Get();
    X *x = g->head_entity[k];
    x->f54.b2 = 0;
    x->f54.b3 = 1;
    x->f54.b4 = 0;
}
extern "C" void Act94_Hydra148_grab_target(A1 *a) {
    setx(a->head_index);
    if (a->h.valid()) FxHandle_stop(&a->h);
    {
        int st = Rng_int(&gRnd, 2) + 0x3b;
        loopN(a->owner, st, 5);
    }
    {
        Character *o = a->target;
        o->activity.data.flags.half.f1 = 1;
        o->activity.data.flags.half.f4 = 1;
        o->activity.data.flags.half.f11 = 1;
    }
    {
        Character *ow = a->owner;
        ActivitySlot *s = (ActivitySlot *)&a->target->activity.data.flags.byte.hi;
        Activities_Destroy(s);
        new (s) Act95_HeldByHydra(s->character, ow);
    }
    {
        Character *ow = a->owner;
        a->v10[0] = ow->pos.x;
        a->v10[1] = ow->pos.y;
        a->v10[2] = ow->pos.z;
        a->v10[3] = ow->pos.w;
    }
    a->step = 6;
    {
        Character *ow = a->owner;
        G *g = HydraHeads_Get();
        g->f20.b2 = 1;
        Entity *r;    /* a camera */
        bool b = ow->char_type == 0x43 || ow->char_type == 0x27;
        if (b) {
            r = EntityManager_find_by_name(D_8035b330, "_MM_HYDRA_FIXCAM-FAR", 1);
            g->railcam = 2;
        } else {
            r = EntityManager_find_by_name(D_8035b330, "_MM_HYDRA_FIXCAM-MED", 1);
            g->railcam = 1;
        }
        EntityManager_trigger(D_8035b330, r->uid, g);
    }
}

