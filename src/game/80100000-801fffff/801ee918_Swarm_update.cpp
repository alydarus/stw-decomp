/* Swarm_update @ 801ee918  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the swarm slot as in 801ee68c; the swarm as in 801ee590; the clock as in 801ede30. */
/* GC 801ef84c forwards the owner to 80053b24 (load +0xbc); 801ef6ac/b4 stores the target and reads its ID; 801eeaf0 takes the low byte of the index. */
/* 801eeb10 reads owner+0x580; 801ef3cc/d4/e0 reads xyz; 801eea1c/88 passes two pointers to 801ef5e0, whose attached branch stores unset f3 at 801ef640. */
/* Ring of eight targets (0x1c bytes each, same type as SwarmSlot_validate). Every frame: timer -= frame time (clock
 * object 80360434, the 0x14-byte global built in __sinit 80073034), update all eight targets; when the timer runs
 * out (<= 0) it is reset to 0.04, the current slot is released (SwarmSlot_hit_target), the previous slot's handle is validated (dead:
 * attach flag cleared) and a new entity is searched from it (Swarm_find_first_target) or from its position (SwarmSlot_get_position +
 * Swarm_find_nearest_target); a hit is attached to the current slot (SwarmSlot_attach, flag cleared, hit count++), a miss calls
 * Swarm_add_wander_link. Then the current position is reported (8015a14c with 0x41), the step count goes up and, past 100
 * steps or 50 hits, the one-shot flag +0xf4 triggers Plasma_StopSwarmLinks once. The slot index advances (wraps 7 -> 0).
 * Xbox pair 0x102650: same sequence; there the slot helpers (GC SwarmSlot_hit_target, Swarm_prev_index, Swarm_next_index) are inline.
 * Callee names are the catalogue's, except 801ef7fc and 8020182c (catalogue names "a"/"act" are shared). */
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct OwnV4 : V3 { float w; };


struct Me;

struct Tgt {
    OwnV4 pos;
    Character *x10;
    u32 entity_uid;
    u8 plasma_index;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 6;
    Character *get()
    {
        if (x10 && entity_uid != x10->uid)
            x10 = 0;
        return x10;
    }
};

struct Swarm {
    Tgt t[8];
    Me *leader;
    u8 index;
    u32 steps;
    u32 hits;
    float timer;
    u8 active;
    char xf5[0x108 - 0xf5];
    u8 b108 : 1;
    u8 b108_1 : 7;
};

struct Clock { float now, step; u8 x8; float scale, real; };
extern Clock D_80360434;
struct Plasma { char data[0x750]; };    /* 801ee590 */
extern Plasma D_803d6c24[];

extern "C" {
void SwarmSlot_validate(Tgt *t);
void SwarmSlot_hit_target(Tgt *t, Me *me);
u8 Swarm_prev_index(Swarm *o, u8 i);
int Swarm_next_index(Swarm *o, u8 i);
Character *Swarm_find_first_target(Swarm *o, Character *p, Me *me);
void SwarmSlot_get_position(Tgt *t, OwnV4 *out);
Character *Swarm_find_nearest_target(Swarm *o, V3 *pos, Me *me);
void SwarmSlot_attach(Tgt *t, Character *e, Me *me);
void Swarm_add_wander_link(Swarm *o);
void SoundSystem_PlayAt(int a, V3 *p, int c);
void Plasma_StopSwarmLinks(Plasma *t);
void Swarm_update_links(Swarm *o);
}

extern "C" void Swarm_update(Swarm *o)
{
    o->timer -= D_80360434.step;
    for (u8 i = 0; i < 8; i++)
        SwarmSlot_validate(&o->t[i]);
    if (o->timer <= 0.0f) {
        o->timer = 0.04f;
        SwarmSlot_hit_target(&o->t[o->index], o->leader);
        u8 prev = Swarm_prev_index(o, o->index);
        if (!o->t[prev].get())
            o->t[prev].b0 = 0;
        Character *r;
        if (o->t[prev].x10) {
            r = Swarm_find_first_target(o, o->t[prev].x10, o->leader);
        } else {
            OwnV4 p;
            SwarmSlot_get_position(&o->t[prev], &p);
            r = Swarm_find_nearest_target(o, &p, o->leader);
        }
        if (r) {
            SwarmSlot_attach(&o->t[o->index], r, o->leader);
            o->b108 = 0;
            o->hits++;
        } else {
            Swarm_add_wander_link(o);
        }
        OwnV4 p2;
        SwarmSlot_get_position(&o->t[o->index], &p2);
        SoundSystem_PlayAt(0x41, &p2, 0);
        o->steps++;
        if ((o->steps > 100 || o->hits > 50) && o->active) {
            Plasma_StopSwarmLinks(&D_803d6c24[1]);
            o->active = 0;
        }
        o->index = Swarm_next_index(o, o->index);
    }
    Swarm_update_links(o);
}
