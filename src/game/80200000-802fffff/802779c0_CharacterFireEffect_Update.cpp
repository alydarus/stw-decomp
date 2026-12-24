/* 802779c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFireEffect_Update */
//CPP
#include "match/character_fire_effect.h"

/* The effect is a run of 0x20-byte records: its head, two flames, a torch, a smoke. The update loops walk them as motes. */
/* two styles for each kind of mote; smoke only when the style has one */
typedef struct { const FireStyle *flame[2], *torch[2], *smoke[2]; } Styles;
extern "C" {
extern f32 sda_m7528;
extern f32 sda_m8000;
extern f32 D_80360434[3];
extern u8 CharacterFireParticle_Update_d(FireMote *, V4 *, u8, f32);
extern u8 CharacterFireParticle_Update_c(FireMote *, V4 *, u8, f32, f32);
extern u8 CharacterFireParticle_Update_b(FireMote *, V4 *, void *, u8, f32);
extern u8 CharacterFireParticle_Update_a(FireMote *, V4 *, void *, u8, f32, f32);
extern void CharacterFireParticle_Start_b(FireMote *, CharacterFireEffect *, void *, Styles *, void *);
extern void CharacterFireParticle_Start_c(FireMote *, CharacterFireEffect *, Styles *, void *);
extern void CharacterFireParticle_Start_a(FireMote *, CharacterFireEffect *, void *, Styles *);
extern void PageTable_RemoveUse(void *, SpriteSlot *);
extern void PageTable_AddUse(void *, SpriteSlot *);
}

static inline void set4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void add3(SpriteVertex *p, f32 x, f32 y, f32 z) { p->x += x; p->y += y; p->z += z; }
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(0.5f + t) : (int)(t - 0.5f); }
static inline void kill(FireMote *s) { s->slot->block->vertex[s->slot->first].size = -1; }

/* read through the const effect, as in 80277158 */
static inline SpriteSlot *smoke_slot(const CharacterFireEffect *e, int i) { return e->smoke[i].slot; }

/* 802779c0: update one effect emitter (follow target, step its particle slots, spawn new ones); returns 1 when finished */
extern "C" u8 CharacterFireEffect_Update(CharacterFireEffect *e, SpriteSheet *sheets, SpriteStore *store, Styles *styles, u8 on, f32 dt)
{
    FireMote *s;
    V4 d;
    bool fade = e->frames != 0;
    bool has;
    f32 k;
    if (!e->source) {
        f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to d.w without a target (DOL stfs f1 0x18(r1) at 802779c0+0x54; f1 still holds dt there; fix for PC port: dt) */
        set4(&d, 0.0f, 0.0f, 0.0f, w);
    } else {
        f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to d.w when there is a target (DOL stfs f5 0x18(r1) at 802779c0+0x98, f5 never written; fix for PC port) */
        set4(&d, e->source->x - e->pos.x, e->source->y - e->pos.y, e->source->z - e->pos.z, w);
    }
    {
        V3 *t = e->source;
        if (t) {
            e->pos.x = t->x;
            e->pos.y = t->y;
            e->pos.z = t->z;
        }
    }
    k = 1.0f;
    if (fade) {
        k = (f32)e->frames / (f32)e->start_frames * ((f32)e->boost - k) + k;
        e->frames--;
    }
    has = styles->smoke[0] != 0;
    {
        u32 n = e->flame_count;
    for (u32 i = 0; n && i < 2; i++) {
        s = (FireMote *)e + i;
        if ((s += 1)->start_life) {
            u8 ok;
            n--;
            if (fade) ok = CharacterFireParticle_Update_c(s, &d, on, k, dt);
            else ok = CharacterFireParticle_Update_d(s, &d, on, dt);
            if (!ok) {
                s->start_life = 0;
                kill(s);
                e->flame_count--;
                PageTable_RemoveUse(&store->pages, e->flames[i].slot);
            }
        }
    }
    }
    {
        u32 n = e->torch_count;
        SpriteSheet *x = &sheets[1];
        {
        for (u32 i = 0; n && i < 1; i++) {
            s = (FireMote *)e + i;
            if ((s += 3)->start_life) {
                u8 ok;
                n--;
                if (fade) ok = CharacterFireParticle_Update_a(s, &d, x, on, k, dt);
                else ok = CharacterFireParticle_Update_b(s, &d, x, on, dt);
                if (!ok) {
                    s->start_life = 0;
                    kill(s);
                    e->torch_count--;
                    PageTable_RemoveUse(&store->pages, e->torch[i].slot);
                }
            }
        }
        }
    }
    {
        u32 n = e->smoke_count;
    for (u32 i = 0; n && i < 1; i++) {
        if (e->smoke[i].start_life) {
            SpriteVertex *p = &e->smoke[i].slot->block->vertex[e->smoke[i].slot->first];
            n--;
            add3(p, 0.0f, 2.0f * sda_m7528 * dt, 0.0f);
            if (on) {
                s16 v;
                u8 al;
                union { u32 i; f32 f; } u;
                if (e->smoke[i].life <= e->smoke[i].fade) al = rnd((f32)e->smoke[i].life * ((f32)e->smoke[i].alpha / (f32)e->smoke[i].fade));
                else al = e->smoke[i].alpha;
                v = e->smoke[i].size;
                u.i = v;
                u.i |= u.i << 16;
                e->smoke[i].size = rnd((f32)v * e->smoke[i].shrink);
                *(f32 *)&p->size = u.f;
                {
                    /* two-step byte address: DOL adds x6*4 to x0 first, then stores at +0x143 (802779c0+0x478) */
                u8 *q = (u8 *)e->smoke[i].slot->block;
                    q += e->smoke[i].slot->first * 4;
                    q[0x143] = al;
                }
                e->smoke[i].life--;
            }
            if (e->smoke[i].life == 0) {
                e->smoke[i].start_life = 0;
                kill(&e->smoke[i]);
                e->smoke_count--;
                PageTable_RemoveUse(&store->pages, smoke_slot(e, i));
            }
        }
    }
    }
    if (on && e->source) {
        int r = rnd(sda_m8000 * D_80360434[0]) & 3;
        u8 done = 0;
        switch (r) {
        default:
            if (e->flame_count < 2) {
                /* DOL forms e + b * 0x20 once and reads on/slot from it (add r3,r31,r0; lbz 0x3a(r3); addi r3,r3,0x20 at 802779c0+0x570) */
                CharacterFireEffect *v = (CharacterFireEffect *)((char *)e + e->next_flame * 0x20);
                FireMote *s = &v->flames[0];
                if (!v->flames[0].start_life) {
                CharacterFireParticle_Start_b(s, e, sheets, styles, e->colours);
                e->flame_count++;
                PageTable_AddUse(&store->pages, e->flames[e->next_flame].slot);
                if (++e->next_flame >= 2) e->next_flame = 0;
                done = 1;
                }
            }
        case 2:
            if (!done && e->torch_count < 1) {
                CharacterFireEffect *v = (CharacterFireEffect *)((char *)e + e->next_torch * 0x20);
                FireMote *s = &v->torch[0];
                if (!v->torch[0].start_life) {
                CharacterFireParticle_Start_c(s, e, styles, e->colours);
                e->torch_count++;
                PageTable_AddUse(&store->pages, e->torch[e->next_torch].slot);
                if (++e->next_torch >= 1) e->next_torch = 0;
                done = 1;
                }
            }
        case 3:
            if (!done && has && e->smoke_count < 1) {
                CharacterFireEffect *v = (CharacterFireEffect *)((char *)e + e->next_smoke * 0x20);
                FireMote *s = &v->smoke[0];
                if (!v->smoke[0].start_life) {
                CharacterFireParticle_Start_a(s, e, &sheets[2], styles);
                e->smoke_count++;
                PageTable_AddUse(&store->pages, e->smoke[e->next_smoke].slot);
                if (++e->next_smoke >= 1) e->next_smoke = 0;
                }
            }
        }
    }
    {
        u8 r = 0;
        if (!e->source && !e->flame_count && !e->torch_count && !e->smoke_count) r = 1;
        return r;
    }
}
