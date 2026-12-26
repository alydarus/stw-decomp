// Ent_VOICEOVER_Think @ 801d1834  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the catalogued machine-tuned source: the source entity is the shared
// EntityInterface (+0x98 position, +0xb0 its Character), named fields.
// Positional music cue: the first cue to run claims sda_m6888, starts its track (and ducks the source); it ends
// after `frames` frames, rebinds the follower to the source on request, stops when the source's Character dies
// (+0x233 & 0x40) or is gone (+0x23a & 0x02), and releases the track when the player leaves the radius.
// Evidence (grey): the follower interface is only known from the slots this function calls (+0x14 set, +0x1c
// stop, +0x24 busy, DOL 801d1964/801d1a00/801d19e4); the remaining slots follow the concrete table at 803250ac.
/* GC 801d1694/98 passes +0x28 to strlen. The follower has a deleting destructor at +8 (801d1590); Xbox 121961/1219ad/1219b9 confirms its three other dispatches. */
/* 80183918 installs 803250ac. Its +0xc/+0x20 entries return zero; +0x10/+0x18 forward to the next node. Xbox 1218a8..cd pushes volume before the float duration. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"
#include "include/shared/character.h"

struct V { f32 x, y, z; };
struct Follower {
    virtual ~Follower();
    virtual int vm3();
    virtual void Start();
    virtual void set(V *pos, Character *who);
    virtual void Trigger();
    virtual void stop();
    virtual int OnMasterDisable();
    virtual u8 busy();
};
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
    EntityInterface *source;
    u32 frame;
    u32 frames;
    u8 rebind;
    u8 in_range;
};

extern Cue *sda_m6888;
extern char *sda_m7504;
extern f32 sda_m7528;
extern Character *sda_m7708;
extern "C" void Show__8MessagesFPCciUif(char *mixer, const char *track, int a, int volume, f32 t);
extern "C" void Remove__8MessagesFPCci(char *mixer, const char *track, int a);
extern "C" void Radar_MarkSpeaker(char *list, EntityInterface *e);
extern "C" void Radar_UnmarkSpeaker(char *list, EntityInterface *e);
extern "C" void Entity_set_enabled(Cue *c, int a);
extern "C" void Entity_trigger_target_as_self(Cue *c);
extern "C" u8 Entity_is_enabled_with_parents(EntityInterface *e);

static inline f32 dist2(const V *a, const V *b)
{
    f32 dy = a->y - b->y;
    f32 dx = a->x - b->x;
    f32 dz = a->z - b->z;
    return dx * dx + dy * dy + dz * dz;
}

extern "C" void Think__13Ent_VOICEOVERFv(Cue *c)
{
    Character *who;
    if (sda_m6888 == 0) {
        sda_m6888 = c;
        Show__8MessagesFPCciUif(sda_m7504 + 0x1ac8, c->track, 1, c->volume, (f32)c->frames * sda_m7528);
        if (c->duck && c->source) Radar_MarkSpeaker(sda_m7504 + 0x1f8, c->source);
    }
    if (sda_m6888 != c) return;
    c->frame++;
    if (c->frame >= c->frames) {
        Entity_set_enabled(c, 0);
        Entity_trigger_target_as_self(c);
        return;
    }
    if (c->rebind) {
        if (Entity_is_enabled_with_parents(c->source) && c->follower)
            c->follower->set(c->source->GetPosition(), (Character *)c->source->GetCharacter());
        c->rebind = 0;
    }
    if (c->source) {
        who = (Character *)c->source->GetCharacter();
        if (!Entity_is_enabled_with_parents(c->source)) Entity_set_enabled(c, 0);
        if (who) {
            if (who->flags233.b1 || who->flags23a.b6) {
                if (c->follower && c->follower->busy()) c->follower->stop();
                Entity_set_enabled(c, 0);
            }
        }
    }
    if (c->in_range) {
        f32 r2 = c->radius * c->radius;
        Character *p = sda_m7708;
        V *at = c->source->GetPosition();
        if (dist2(at, &(*(V *)&p->pos)) > r2) {
            c->in_range = 0;
            if (c->follower) c->follower->stop();
            Remove__8MessagesFPCci(sda_m7504 + 0x1ac8, c->track, 1);
            if (c->duck && c->source) Radar_UnmarkSpeaker(sda_m7504 + 0x1f8, c->source);
        }
    }
}
