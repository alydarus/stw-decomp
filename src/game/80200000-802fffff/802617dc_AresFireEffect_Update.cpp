/* 802617dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFireEffect_Update */
//CPP
#include "match/ares_fire_effect.h"
/* the slot tables are small classes with an at() accessor; the DOL forms o + i*0x20 and then adds the table offset
   (add r29, r27, r26 at 0x802618e4, addi r29, r29, 0x20 at 0x802618ec) */
struct SmokeTable { AresFireSmoke s[4]; AresFireSmoke &at(int i) { return s[i]; } };
struct FlameTable { AresFireFlame s[1]; AresFireFlame &at(int i) { return s[i]; } };
/* AresFireEffect of match/ares_fire_effect.h with these two tables */
struct Effect {
    V3 *source;
    s16 smoke_count, flame_count, next_smoke, next_flame, frames, start_frames;
    V3 pos;
    f32 boost;
    SmokeTable smoke;
    FlameTable flame;
    u16 id;
    SpriteStore *store;
    SpriteSheet *sheets;
    const AresFireStyles *styles;
};
SAME_SIZE(Effect, AresFireEffect);
SAME_OFFSET(Effect, flame, AresFireEffect, flame);
extern "C" u8 Update__13AresFireSmokeFP4Vec3Ucff(AresFireSmoke *, V4 *, u8, f32, f32);
extern "C" u8 AresFireFlame_Update(AresFireFlame *, V4 *, SpriteSheet *, u8, f32, f32);
extern "C" void PageTable_RemoveUse(PageTable *, SpriteSlot *);
extern "C" void PageTable_AddUse(PageTable *, SpriteSlot *);
extern "C" void AresFireSmoke_Start(AresFireSmoke *, V3 *, SpriteSheet *, const AresFireStyles *);
extern "C" void AresFireFlame_Start(AresFireFlame *, V3 *, const AresFireStyles *);
/* d = a - b; w is left unset */
static inline void sub(V4 *r, const V3 *a, const V3 *b) {
    f32 w;
    f32 dz = a->z - b->z;
    f32 dy = a->y - b->y;
    f32 dx = a->x - b->x;
    r->x = dx;
    r->z = dz;
    r->y = dy;
    r->w = w; /* ORIGINAL READS UNSET VALUE: w is never set, stored at 0x80261844 (DOL 80261844; fix for PC port) */
}
extern "C" u8 AresFireEffect_Update(Effect *o, u8 flag, f32 f) {
    V4 d;
    f32 k;
    V3 *t = o->source;
    if (t) {
        sub(&d, t, &o->pos);
        o->pos.x = t->x;
        o->pos.y = t->y;
        o->pos.z = t->z;
    } else {
        f32 w;
        d.w = w; /* ORIGINAL READS UNSET VALUE: w is never set, stored at 0x80261868 (DOL 80261868; fix for PC port) */
        d.x = 0.0f;
        d.y = 0.0f;
        d.z = 0.0f;
    }
    k = 1.0f;
    if (o->frames > 0) {
        k = (f32)o->frames / (f32)o->start_frames * (o->boost - k) + k;
        o->frames--;
    }
    {
        int n, i;
        n = o->smoke_count;
        for (i = 0; n != 0 && i < 4; i++) {
            AresFireSmoke *e = &o->smoke.at(i);
            if (e->mote.start_life) {
                n--;
                if (!Update__13AresFireSmokeFP4Vec3Ucff(e, &d, flag, k, f)) {
                    e->mote.start_life = 0;
                    e->slot->block->vertex[e->slot->first].size = -1;
                    o->smoke_count--;
                    PageTable_RemoveUse(&o->store->pages, o->smoke.at(i).slot);
                }
            }
        }
    }
    {
        int n; SpriteSheet *p; int i;
        p = o->sheets + 1;
        n = o->flame_count;
        for (i = 0; n != 0 && i < 1; i++) {
            AresFireFlame *e = &o->flame.at(i);
            if (e->mote.start_life) {
                n--;
                if (!AresFireFlame_Update(e, &d, p, flag, k, f)) {
                    e->mote.start_life = 0;
                    e->slot->block->vertex[e->slot->first].size = -1;
                    o->flame_count--;
                    PageTable_RemoveUse(&o->store->pages, o->flame.at(i).slot);
                }
            }
        }
    }
    if (flag && o->frames >= 0) {
        AresFireSmoke *e;
        AresFireFlame *g;
        if (o->smoke_count < 4 && !(e = &o->smoke.at(o->next_smoke))->mote.start_life) {
            AresFireSmoke_Start(e, &o->pos, o->sheets, o->styles);
            o->smoke_count++;
            PageTable_AddUse(&o->store->pages, o->smoke.at(o->next_smoke).slot);
            if (++o->next_smoke >= 4) o->next_smoke = 0;
        }
        if (o->flame_count < 1 && !(g = &o->flame.at(o->next_flame))->mote.start_life) {
            AresFireFlame_Start(g, &o->pos, o->styles);
            o->flame_count++;
            PageTable_AddUse(&o->store->pages, o->flame.at(o->next_flame).slot);
            if (++o->next_flame >= 1) o->next_flame = 0;
        }
    }
    {
        u8 r = 0;
        if (o->frames < 0 && o->smoke_count == 0 && o->flame_count == 0) r = 1;
        return r;
    }
}
