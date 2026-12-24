// Ent_VOICEOVER_Think @ 801d1834  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the catalogued machine-tuned source: the source entity is the shared
// Class_v80316cf0 (+0x98 position, +0xb0 its Character), named fields.
// Positional music cue: the first cue to run claims sda_m6888, starts its track (and ducks the source); it ends
// after `frames` frames, rebinds the follower to the source on request, stops when the source's Character dies
// (+0x233 & 0x40) or is gone (+0x23a & 0x02), and releases the track when the player leaves the radius.
// Evidence (grey): the follower interface is only known from the slots this function calls (+0x14 set, +0x1c
// stop, +0x24 busy, DOL 801d1964/801d1a00/801d19e4); the remaining slots follow the concrete table at 803250ac.
/* GC 801d1694/98 passes +0x28 to strlen. The follower has a deleting destructor at +8 (801d1590); Xbox 121961/1219ad/1219b9 confirms its three other dispatches. */
/* 80183918 installs 803250ac. Its +0xc/+0x20 entries return zero; +0x10/+0x18 forward to the next node. Xbox 1218a8..cd pushes volume before the float duration. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct V { f32 x, y, z; };
struct Ch {
    char p0[0x233];
    u8 b80 : 1, dead : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
    char p234[0x23a - 0x234];
    u8 c80 : 1, c40 : 1, c20 : 1, c10 : 1, c08 : 1, c04 : 1, gone : 1, c01 : 1;
};
struct Follower {
    virtual ~Follower();
    virtual int vf00c();
    virtual void vf010();
    virtual void set(V *pos, Ch *who);
    virtual void vf018();
    virtual void stop();
    virtual int vf020();
    virtual u8 busy();
};
struct Player { char p0[0x14]; V pos; };
struct Cue {
    char p0[0x28];
    const char *track;
    char p2c[4];
    u8 duck;
    char p31[0x3c - 0x31];
    int volume;
    char p40[4];
    f32 radius;
    Follower *follower;
    Class_v80316cf0 *source;
    u32 frame;
    u32 frames;
    u8 rebind;
    u8 in_range;
};

extern Cue *sda_m6888;
extern char *sda_m7504;
extern f32 sda_m7528;
extern Player *sda_m7708;
extern "C" void Show__8MessagesFPCciUif(char *mixer, const char *track, int a, int volume, f32 t);
extern "C" void Remove__8MessagesFPCci(char *mixer, const char *track, int a);
extern "C" void Radar_MarkSpeaker(char *list, Class_v80316cf0 *e);
extern "C" void Radar_UnmarkSpeaker(char *list, Class_v80316cf0 *e);
extern "C" void Entity_set_enabled(Cue *c, int a);
extern "C" void Entity_trigger_self(Cue *c);
extern "C" u8 fn_80066434(Class_v80316cf0 *e);

static inline f32 dist2(const V *a, const V *b)
{
    f32 dy = a->y - b->y;
    f32 dx = a->x - b->x;
    f32 dz = a->z - b->z;
    return dx * dx + dy * dy + dz * dz;
}

extern "C" void Ent_VOICEOVER_Think(Cue *c)
{
    Ch *who;
    if (sda_m6888 == 0) {
        sda_m6888 = c;
        Show__8MessagesFPCciUif(sda_m7504 + 0x1ac8, c->track, 1, c->volume, (f32)c->frames * sda_m7528);
        if (c->duck && c->source) Radar_MarkSpeaker(sda_m7504 + 0x1f8, c->source);
    }
    if (sda_m6888 != c) return;
    c->frame++;
    if (c->frame >= c->frames) {
        Entity_set_enabled(c, 0);
        Entity_trigger_self(c);
        return;
    }
    if (c->rebind) {
        if (fn_80066434(c->source) && c->follower)
            c->follower->set(c->source->vf098(), (Ch *)c->source->vf0b0());
        c->rebind = 0;
    }
    if (c->source) {
        who = (Ch *)c->source->vf0b0();
        if (!fn_80066434(c->source)) Entity_set_enabled(c, 0);
        if (who) {
            if (who->dead || who->gone) {
                if (c->follower && c->follower->busy()) c->follower->stop();
                Entity_set_enabled(c, 0);
            }
        }
    }
    if (c->in_range) {
        f32 r2 = c->radius * c->radius;
        Player *p = sda_m7708;
        V *at = c->source->vf098();
        if (dist2(at, &p->pos) > r2) {
            c->in_range = 0;
            if (c->follower) c->follower->stop();
            Remove__8MessagesFPCci(sda_m7504 + 0x1ac8, c->track, 1);
            if (c->duck && c->source) Radar_UnmarkSpeaker(sda_m7504 + 0x1f8, c->source);
        }
    }
}
