/* 8024c010 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusSpecialModule_on_mode_changed; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The object is the module 800e55f4 calls SejanusSpecial (constructor 8024a940). A is its CombatManager
   (battle_mode_b, w6_types.h), E its Character (flags234 and activity, character_generated.h). need, level,
   level_max: names of 8024bbb4, which fires once level reaches need. charge: 8024bbb4 compares it with full. delay:
   tested by 8024b3bc. */
#include "match/ctx.h"
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x138]; int battle_mode_b; } A;
typedef struct { char p[0x234]; F8 flags234; char p235[0x24c - 0x235]; F8 activity[2]; } E;
typedef struct { char p[0x28]; A *manager; E *owner; char p30[0x54 - 0x30]; float delay; char p58[0x70 - 0x58]; F8 flags; char p71[0x80 - 0x71]; float charge; char p84[8]; float need, level, level_max; char p98[0xa4 - 0x98]; F8 charge_flags; } O;
typedef struct { int x; char p[0x40]; } G;
extern G D_803d5988;
extern void EffectSet_stop_bomb(G *);
extern void EffectSet_stop_volley(G *);
extern void Activities_StartFrameWait(F8 *, int);
void OnBattleModeChanged__20SejanusSpecialModuleFv(O *o) {
    o->flags.a0 = 0;
    o->flags.a1 = o->manager->battle_mode_b != 5;
    if (o->manager->battle_mode_b == 5) {
        EffectSet_stop_bomb(&D_803d5988);
        EffectSet_stop_volley(&D_803d5988);
        if (!(o->level >= o->need) && !(o->charge > 0.0f)) {
            o->level = o->level + o->level_max;
            if (o->level > o->level_max) o->level = o->level_max;
            if (!o->owner->flags234.a0) {
                E *e = o->owner;
                e->activity[0].a1 = 1;
                e->activity[0].a4 = 1;
                e->activity[1].a3 = 1;
                Activities_StartFrameWait(o->owner->activity, -1);
            }
        }
        o->charge_flags.a0 = o->level >= o->need;
        o->flags.a6 = 1;
    }
    if (o->manager->battle_mode_b == 2 || o->manager->battle_mode_b == 3) {
        o->delay = 0.0f;
        o->level = o->level + o->level_max;
        if (o->level > o->level_max) o->level = o->level_max;
        o->charge_flags.a0 = 0;
    }
}
