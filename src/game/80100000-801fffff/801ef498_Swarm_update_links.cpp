/* Swarm_update_links @ 801ef498  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the swarm slot as in 801ee68c; the swarm as in 801ee590. */
/* 801ef5d0..d8 returns zero or a zero-extended byte; 801eeaf0 stores that byte directly. */
/* GC 801ef50c/18 passes just the two pointers as Xbox 102527/33; 80203544/64 reads w of both V4s. 801ef640 stores unset f3 on the attached path; Xbox 10255f forwards both vector addresses. */
/* Draws the links of the eight-target ring of Swarm_update: starting at the current slot, for seven steps, when a
 * slot and the next one both have flag bit 1 their positions (SwarmSlot_get_position) are compared and, if they differ, the
 * link is drawn (Plasma_SetBoltEnds) on the effect object at &D_803d6c24[1]; if either flag is clear the slot's link (index +0x18) is
 * hidden (Plasma_HideBolt). Xbox pair 0x1024d0 (called at the end of 0x102650): same tests, V4 operator!= (0x1ad480)
 * and the two calls on the global object 0x2ff670. The counter and the slot share the for initialiser (register
 * order r27/r28 of the DOL); the effect object address is written at each use and hoisted by the compiler. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct V4 {
    float x, y, z, w;
    bool operator==(const V4 &r) const { return x == r.x && y == r.y && z == r.z; }
    bool operator!=(const V4 &r) const { return !(*this == r); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"


struct Me;

struct Tgt {
    V4 pos;
    Character *entity;
    u32 entity_uid;
    u8 plasma_index;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 6;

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

struct Plasma { char data[0x750]; };    /* 801ee590 */
extern Plasma D_803d6c24[];

extern "C" {
u8 Swarm_next_index(Swarm *o, u8 i);
void SwarmSlot_get_position(Tgt *t, V4 *out);
void Plasma_SetBoltEnds(Plasma *p, u8 idx, V4 *a, V4 *b);
void Plasma_HideBolt(Plasma *p, u8 idx);
}

extern "C" void Swarm_update_links(Swarm *o)
{
    u8 i, cur;
    for (i = 0, cur = o->index; i < 7; i++) {
        u8 next = Swarm_next_index(o, cur);
        if (o->t[cur].b1 && o->t[next].b1) {
            V4 a, b;
            SwarmSlot_get_position(&o->t[cur], &a);
            SwarmSlot_get_position(&o->t[next], &b);
            if (a != b)
                Plasma_SetBoltEnds(&D_803d6c24[1], o->t[cur].plasma_index, &a, &b);
        } else {
            Plasma_HideBolt(&D_803d6c24[1], o->t[cur].plasma_index);
        }
        cur = next;
    }
}
