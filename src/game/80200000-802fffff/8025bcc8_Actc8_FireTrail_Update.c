/* 8025bcc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc8_FireTrail_Update */
#include "match/ares.h"
#include "match/playing_clip.h"
typedef struct World { char p0[0x124]; AresFires fires; } World;    /* the effects of the level; Ares has the pool at +0x124 */
extern Ares *sda_m62a8;
extern World *sda_m69c0;
extern void *sda_m6a54;
extern double atan2(double, double);
extern int AresFires_Start(AresFires *, int, float, void *);
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_BoostEffect(void *, int, int, float);
extern void Ent_ARES_FIREBALL_Launch(AresFireball *, Character *);
inline static void fade(Ares *g, int z)
{
  AresFire *e = &sda_m69c0->fires.items[g->effect2.fire];
  int i;
  int k = g->effect2.frames;
  for (i = z; i < 0x20; i++)
  {
    if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, ((int *) e->handles)[i]))
      return;
    SpriteEffectsManager_BoostEffect(sda_m6a54, ((int *) e->handles)[i], k, 2.5f);
  }
}
void Update__15Actc8_FireTrailFv(Actc8_FireTrail *o) {
    float a;
    {
        Character *q, *p;
        p = o->base.owner;
        q = o->target;
        a = (float)atan2(q->pos.x - p->pos.x, q->pos.z - p->pos.z);
    }
    {
        Character *e = o->base.owner;
        if (e->yaw != a) e->yaw_changed = 1;
        e->yaw = a;
    }
    if (!o->launched) {
        Character *e = o->base.owner;
        AnimClip *t = PLAYING_CLIP(e);
        if (!o->flared && e->anim.frame >= t->meta.impact.start_pain) {
            Ares *g = sda_m62a8;
            if (g->effect2.fire == -1) {
                g->effect2.fire = AresFires_Start(&sda_m69c0->fires, 2, -1.0f, g->leader);
                g->effect2.frames = 0;
            }
            g->effect2.on = 1;
            g->effect2.frames = 0x28;
            if (g->effect2.fire != -1) {
                fade(g, 0);
            }
            sda_m62a8->effect1.on = 0;
            o->flared = 1;
        }
        if (o->base.owner->anim.frame >= t->meta.impact.frames_to_impact) {
            Ent_ARES_FIREBALL_Launch(sda_m62a8->fireball, o->target);
            o->launched = 1;
        }
    }
}
