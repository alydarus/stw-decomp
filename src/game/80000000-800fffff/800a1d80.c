/* 800a1d80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a1d80; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a1d90..1d98 uses the group index without checking it against eight. */
/* Full ring: if 8007bb7c returns, GC 800a1ec8..d4 retains the store through a null slot. */
/* GC 800a1d5c..68 iterates eight 0x14-byte groups from +0x64. 800a2774 tests char_type 42 and gives leader. character_generated.h gives combat_mgr. */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802F54D8[];

/* w6_types.h places the message ring at CombatManager +8. */
struct CombatManager {
    u8 x0;
    char p1[7];
    struct Ring ring;
};

struct Character {
    char p0[0xc4];
    int char_type;
    char pc8[0x548 - 0xc8];
    struct CombatManager *combat_mgr;
};

struct Group {
    struct Character *leader;
    char p4[0x14 - 4];
};

struct Health {
    char p0[0x64];
    struct Group groups[8];
};

void fn_800a1d80(struct Health *health, u8 k) {
    struct CombatManager *m;
    struct Character *o = health->groups[k].leader;
    if (o == NULL) return;
    if (o->char_type == 0x2a) return;
    m = o->combat_mgr;
    {
        if (m->x0 != 0) {
            struct Ring *r_ = &m->ring;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            RING_POST((char *)m, 0x10, D_802F54D8 + 0x189, s)
            *(s32 *)s = 0x40;
            s->flag = 1;
        }
    }
}
