/* Ent_ACT_CHANGE_ALLIANCE_Trigger @ 802289e0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802289e0; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80228958 installs vtable 8033a668. Slot +0x18 is 802289e0.
 * Loader 8026b570 is case 46 in GC 80067ad0 and Xbox 136951 names ET_ACT_CHANGE_ALLIANCE.
 * Entity interface Class_v80316cf0 (slot +0xb0 vf0b0) from include/include/entity_iface_803145bc.h;
 * Character::char_type (+0xc4), Character::alliance_group (+0x232), Character::flags233 (+0x233, 0x40 = dead)
 * from include/include/character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Character {
    char p0[0xc4];
    int char_type;
    char pc8[0x16a];
    u8 alliance_group;
    u8 flags233_0 : 1, dead : 1, flags233_2 : 6;
    char p234[0x2e8];
    u32 x51c;
};
struct Ent_ACT_CHANGE_ALLIANCE {
    char p0[0x14];
    int x14;
    u8 x18;
    char p19[3];
    u32 x1c;
};
extern "C" char D_8035b330[];
extern "C" char D_8038ca98[];
extern "C" void fn_80045dd4(Character *, int, int);
extern "C" void fn_80045e0c(Character *, int, int);
extern "C" void fn_80048ac4(Character *, int);
extern "C" void fn_800666ac(Ent_ACT_CHANGE_ALLIANCE *);
extern "C" Class_v80316cf0 *fn_8006a218(void *, int);
extern "C" int fn_800ab310(void *, int, int);
extern "C" void Ent_ACT_CHANGE_ALLIANCE_Trigger(Ent_ACT_CHANGE_ALLIANCE *o) {
    Class_v80316cf0 *obj = fn_8006a218(D_8035b330, o->x14);
    if (!obj) return;
    Character *u = (Character *)obj->vf0b0();
    if (!u) return;
    if (u->dead) return;
    if (o->x1c && o->x1c != u->x51c) return;
    int old = u->alliance_group;
    int now = fn_800ab310(D_8038ca98, o->x18, u->char_type);
    fn_80045dd4(u, old, now);
    fn_80048ac4(u, now);
    fn_80045e0c(u, old, now);
    fn_800666ac(o);
}
