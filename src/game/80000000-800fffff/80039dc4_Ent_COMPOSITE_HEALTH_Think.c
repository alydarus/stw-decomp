/* Ent_COMPOSITE_HEALTH_Think @ 80039dc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Activity and id follow gc_types.h. The stats pointer and hp are the Health fields in character_hit_800468e0.h. */
/* Class: the loader switch of 80067ad0 sends entity type 217 to 80271ec0, which builds this class (vtable
   80311e94); the Xbox build names type 217 ET_COMPOSITE_HEALTH; 80039c74 adds up the maximum health of its five
   targets. Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has
   no owning character".
   Fields: uid, health (+0x310: stats, hp at +0xa) and max_health (+0x52 of the stats): character_generated.h and
   80035d04. members, count, max_health (+0x94, the sum): 80039c74. owner: +0x20, the character of the think text. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { F8 f; char p1[7]; int id; } S;
typedef struct { char p[0x52]; s16 max_health; } R;
typedef struct { char p[6]; u16 uid; char p8[0x233 - 8]; F8 f233; char p234[0x24c - 0x234]; S activity; char p258[0x310 - 0x258]; R *stats; char p314[0x31a - 0x314]; s16 hp; } H;
typedef struct { char p[0x68]; H *character; u32 uid; } P;
typedef struct { char p[0x20]; H *owner; char p24[0x68 - 0x24]; char members[0x28]; s8 count; char p91[3]; float max_health; } O;
extern void fn_8001e79c(S *, int);
extern void Character_ApplyDamage(H *, int, int, int);
extern void Activities_StartDeathStanding_v1(S *, int, int);
static inline u8 valid(P *p) {
    u8 r;
    if (p->character == 0) r = 0;
    else if (p->uid != p->character->uid) { p->character = 0; r = 0; }
    else r = 1;
    return r;
}
void Ent_COMPOSITE_HEALTH_Think(O *o) {
    u8 f;
    H *e;
    int sum;
    P *p;
    s8 i;
    u32 u;
    H *h;
    f = 0;
    e = o->owner;
    if (e->activity.f.a2 || e->activity.f.a1) f = 1;
    if (f) {
        S *s = &e->activity;
        if (s->id != 0) fn_8001e79c(s, -1);
    }
    sum = 0;
    for (i = 0; i < o->count; i++) {
        p = (P *)((char *)o + i * 8);
        if (valid(p)) sum += p->character->hp;
    }
    h = o->owner;
    { float a = (float)sum / o->max_health; u = a * (float)h->stats->max_health; }
    if (sum != 0 && u == 0) u = 1;
    if (u < h->hp) {
        Character_ApplyDamage(h, h->hp - u, 0, 1);
        if (o->owner->f233.a1) Activities_StartDeathStanding_v1(&o->owner->activity, 0, 0);
    } else if (u > h->hp) {
        h->hp = u;
    }
}
